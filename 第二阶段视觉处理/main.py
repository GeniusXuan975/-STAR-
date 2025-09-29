"""
未来刘悠航
STAR电控组2025考核 - 视觉任务主程序
1. 图片绿色识别（输出重心坐标）
2. 视频绿色提取并保存结果
"""

import os
from Green_Detector import process_image
from video_green_detection import process_video


def main():
    """主函数"""
    print("=" * 60)
    print("STAR电控组2025考核 - 视觉任务")
    print("=" * 60)

    # 创建测试数据目录
    os.makedirs('test_data', exist_ok=True)
    os.makedirs('results', exist_ok=True)

    while True:
        print("\n请选择要执行的任务:")
        print("1. 图片绿色识别（输出重心坐标）")
        print("2. 视频绿色提取并保存结果")
        print("3. 退出程序")
        print("-" * 40)

        choice = input("请输入选项 (1-3): ").strip()

        if choice == '1':
            # 图片处理功能
            print("\n[功能1] 图片绿色识别")
            image_path = input("请输入图片路径（直接回车使用默认图片）: ").strip()

            if not image_path:
                image_path = 'test_data/test_image.jpg'
                print(f"使用默认路径: {image_path}")

            if os.path.exists(image_path):
                # 调用图片处理函数
                centers = process_image(image_path, debug=True)

                # 保存结果图片
                result_path = 'results/image_result.jpg'
                print(f"\n结果已保存至: {result_path}")
            else:
                print(f"错误：文件不存在 {image_path}")
                print("请在test_data文件夹中放置test_image.jpg文件")

        elif choice == '2':
            # 视频处理功能
            print("\n[功能2] 视频绿色提取")
            video_path = input("请输入视频路径（直接回车使用默认视频）: ").strip()

            if not video_path:
                video_path = 'test_data/test_video.mp4'
                print(f"使用默认路径: {video_path}")

            if os.path.exists(video_path):
                # 设置输出路径
                output_path = 'results/video_result.avi'

                # 调用视频处理函数
                success = process_video(video_path, output_path, preview=True)

                if success:
                    print(f"\n处理完成! 结果视频已保存至: {output_path}")
                else:
                    print("视频处理失败")
            else:
                print(f"错误：文件不存在 {video_path}")
                print("请在test_data文件夹中放置test_video.mp4文件")

        elif choice == '3':
            print("程序退出，感谢使用！")
            break

        else:
            print("无效选项，请重新选择")


if __name__ == "__main__":
    main()