import  numpy as np;
import cv2 as cv;
img = cv.imread(r'D:\ASUS\Documents\14FDB316B61B4B27B98B54B2F5B14C09.jpg',1);
cv.imshow('img',img)
k= cv.waitKey(0);
if k==27:
    cv.destroyAllWindows()
elif k == ord('s'): # wait for 's' key to save and exit
    cv.imwrite('D:\ASUS\Documents\14FDB316B61B4B27B98B54B2F5B14C09.jpg',img);
    cv.destroyAllWindows();