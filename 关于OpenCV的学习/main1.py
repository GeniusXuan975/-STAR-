#此部分的学习是基础内容，包括读取，显示和保存图像以及视频

import numpy as np
import cv2 as cv


#图片的读取



#img = cv.imread(r"D:\ASUS\Documents\test.jpg", 0)#建议把读取的图片放在外面的文件夹里
##cv.imwrite(r"D:\ASUS\Documents\test_out.jpg", img)#相当于重命名
#cv.imshow("img", img)
#cv.waitKey(0)



#视频读取

#video = cv.VideoCapture(r"D:\ASUS\Videos\舵机循环运行视频.mp4")
#ret = True
#while ret:
 #   ret, frame = video.read()#读取每一帧，第一个是表示读取是否成果，第二个表示读取的那一帧
  #  if ret:
   #  cv.imshow("frame", frame)
    # cv.waitKey(40)#每40毫秒一帧，所以是40毫秒后显示下一帧，一般是一秒25帧

     #video.release()#释放内存
     #cv.destroyAllWindows()




#摄像头读取


webcam = cv.VideoCapture(0)

while True:
    ret,frame = webcam.read()
    cv.imshow('frame',frame)
    if cv.waitKey(40) & 0xFF == ord('q'):
        break

webcam.release()#脱离程序应该放在循环的外部，是顶格的
cv.destroyAllWindows()