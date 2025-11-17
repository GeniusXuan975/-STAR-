#未来2502刘悠航
#该模块为图片识别

import cv2
import numpy as np


def process_image(image_path, debug=False):
    # 1. 读取图片
    img = cv2.imread(image_path)
    if img is None:
        print(f"错误：无法读取图像 {image_path}")
        return []

    # 2. 转换颜色空间 BGR -> HSV
    hsv_img = cv2.cvtColor(img, cv2.COLOR_BGR2HSV)

    # 3. 定义绿色的HSV范围
    lower_green = np.array([35, 43, 46])  # 绿色的下限
    upper_green = np.array([85, 255, 255])  # 绿色的上限

    # 4. 创建掩模
    mask = cv2.inRange(hsv_img, lower_green, upper_green)

    # 5. 形态学操作：去除噪声
    kernel = np.ones((5, 5), np.uint8)
    mask = cv2.morphologyEx(mask, cv2.MORPH_OPEN, kernel)  # 开运算去噪
    mask = cv2.morphologyEx(mask, cv2.MORPH_CLOSE, kernel)  # 闭运算连接区域

    # 6. 寻找轮廓
    contours, _ = cv2.findContours(mask, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)

    # 7. 处理结果
    result_img = img.copy()
    centers = []  # 存储重心坐标

    print("=" * 50)
    print("图片绿色识别结果:")
    print("=" * 50)

    for i, cnt in enumerate(contours):
        # 计算轮廓面积，过滤小面积噪声
        area = cv2.contourArea(cnt)
        if area < 500:
            continue

        # 计算重心坐标
        M = cv2.moments(cnt)
        if M['m00'] != 0:
            cX = int(M['m10'] / M['m00'])
            cY = int(M['m01'] / M['m00'])
            centers.append((cX, cY))

            # 在图像上标记
            cv2.drawContours(result_img, [cnt], -1, (0, 255, 0), 2)
            cv2.circle(result_img, (cX, cY), 7, (0, 0, 255), -1)
            cv2.putText(result_img, f"({cX},{cY})", (cX - 25, cY - 25),
                        cv2.FONT_HERSHEY_SIMPLEX, 0.5, (255, 0, 0), 2)

            # 输出坐标信息
            print(f"绿色区域 {len(centers)}: 坐标({cX}, {cY}), 面积: {area:.2f} 像素")

    # 8. 显示结果
    if debug:
        cv2.imshow('Original Image', img)
        cv2.imshow('Green Mask', mask)
        cv2.imshow('Detection Result', result_img)
        cv2.waitKey(0)
        cv2.destroyAllWindows()

    if centers:
        print(f"总共找到 {len(centers)} 个绿色区域")
    else:
        print("未找到绿色区域")

    return centers