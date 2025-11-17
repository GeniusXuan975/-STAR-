#未来2502刘悠航
#该模块为视频识别

import cv2
import numpy as np


def process_video(input_path, output_path=None, preview=False):
    """
    处理视频，提取绿色区域

    Args:
        input_path (str): 输入视频文件路径
        output_path (str): 输出视频文件路径（可选）
        preview (bool): 是否实时预览处理过程

    Returns:
        bool: 处理是否成功
    """

    # 1. 打开视频文件
    cap = cv2.VideoCapture(input_path)
    if not cap.isOpened():
        print(f"错误：无法打开视频 {input_path}")
        return False

    # 2. 获取视频属性
    width = int(cap.get(cv2.CAP_PROP_FRAME_WIDTH))
    height = int(cap.get(cv2.CAP_PROP_FRAME_HEIGHT))
    fps = cap.get(cv2.CAP_PROP_FPS)
    total_frames = int(cap.get(cv2.CAP_PROP_FRAME_COUNT))

    print("=" * 50)
    print("视频处理信息:")
    print(f"输入文件: {input_path}")
    print(f"分辨率: {width}x{height}")
    print(f"帧率: {fps:.2f} FPS")
    print(f"总帧数: {total_frames}")
    print("=" * 50)

    # 3. 创建视频写入对象（如果需要保存）
    if output_path:
        fourcc = cv2.VideoWriter_fourcc(*'XVID')
        out = cv2.VideoWriter(output_path, fourcc, fps, (width, height), True)
        print(f"输出文件: {output_path}")

    # 4. 绿色的HSV范围
    lower_green = np.array([35, 43, 46])
    upper_green = np.array([85, 255, 255])

    frame_count = 0
    print("开始处理视频...")
    print("按 'q' 键可提前退出处理")

    # 5. 逐帧处理
    while True:
        ret, frame = cap.read()
        if not ret:
            break

        frame_count += 1

        # 处理当前帧
        hsv_frame = cv2.cvtColor(frame, cv2.COLOR_BGR2HSV)
        mask = cv2.inRange(hsv_frame, lower_green, upper_green)

        # 形态学操作
        kernel = np.ones((5, 5), np.uint8)
        mask = cv2.morphologyEx(mask, cv2.MORPH_OPEN, kernel)
        mask = cv2.morphologyEx(mask, cv2.MORPH_CLOSE, kernel)

        # 应用掩模：只保留绿色部分
        result_frame = cv2.bitwise_and(frame, frame, mask=mask)

        # 保存结果帧
        if output_path:
            out.write(result_frame)

        # 显示进度
        if frame_count % 30 == 0:  # 每30帧显示一次进度
            progress = (frame_count / total_frames) * 100
            print(f"处理进度: {progress:.1f}% ({frame_count}/{total_frames})")

        # 实时预览
        if preview:
            cv2.imshow('Original Video', frame)
            cv2.imshow('Green Extraction', result_frame)

            # 按'q'退出
            if cv2.waitKey(1) & 0xFF == ord('q'):
                print("用户提前终止处理")
                break

    # 6. 释放资源
    cap.release()
    if output_path:
        out.release()

    if preview:
        cv2.destroyAllWindows()

    print(f"视频处理完成! 共处理 {frame_count} 帧")
    return True