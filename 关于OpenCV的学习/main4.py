#本节为绘制图像：线，多边形，圆，文本

import numpy as np
import cv2 as cv

img_o = cv.imread(r"D:\ASUS\Documents\green.jpg",1)
img = cv.resize(img_o,(600,600))
#line
cv.line(img,(100,150),(300,450),(255,0,0),3)#前两个是端点的坐标，最后一个是颜色

#rectangle
cv.rectangle(img,(100,150),(300,450),(0,0,255),3)#第一个点是矩形的左上角，第二个点是矩形的右上角，第三个是颜色，第四个是线条的粗细
#如果粗细设置为负数，如-1，就是完全填充


#circle
cv.circle(img,(100,450),150,(0,150,150),-1)#从左到右，圆心，半径，颜色，粗细

#text
cv.putText(img,'Damn,man!',(105,300),cv.FONT_HERSHEY_SCRIPT_COMPLEX,3,(0,0,0),2)
#依次图像，文本内容，开始输入的地方，字体，文本的大小，粗细


cv.imshow("img",img)

cv.waitKey(0)
cv.destroyAllWindows()