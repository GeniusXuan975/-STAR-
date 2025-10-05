#本部分为阈值检测

import cv2 as cv
import numpy as np

#img = cv.imread(r"D:\ASUS\Documents\book.jpg",1)
#img_book = cv.resize(img,(1201,540))

#img_gray = cv.cvtColor(img_book,cv.COLOR_BGR2GRAY)#阈值检测需要灰度图像
#thresh = cv.adaptiveThreshold(img_gray,255,cv.ADAPTIVE_THRESH_MEAN_C,cv.THRESH_BINARY,11,5)
##也有两种，一个是自适应，一个是高斯,前面的一个数字必须是奇数
##ret,thresh = cv.threshold(img_gray,156,255,cv.THRESH_BINARY)#前面的数值越大，说明分割的要求越松
##thresh = cv.blur(thresh,(1,1))#进行模糊处理从而消除噪点

##cv.imshow("img_gray", img_gray)
##cv.imshow("img", img)
#cv.imshow("thresh", thresh)


#边缘检测器

img = cv.imread(r"D:\ASUS\Documents\cup.jpg",1)
img_cup = cv.resize(img,(720,960))#这个照片有点大，改了一下
img_cup_edge = cv.Canny(img_cup,100,150)
#参数怎么设置：第一个数值比较稳健，对边缘并不敏感，第二数字很敏感，第二个数字越大，细节越少，建议反复试验

img_cup_edge_d = cv.dilate(img_cup_edge,np.ones((3,3),dtype=np.int8))#膨胀处理，就是让线条变粗
img_cup_edge_e = cv.erode(img_cup_edge,np.ones((3,3),dtype=np.int8))#腐蚀运算，让线条变细

cv.imshow("img_cup", img_cup)
cv.imshow("img_cup_edge", img_cup_edge)
cv.imshow("img_cup_edge_d", img_cup_edge_d)
cv.imshow("img_cup_edge_e", img_cup_edge_e)

cv.waitKey(0)
cv.destroyAllWindows()