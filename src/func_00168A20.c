#include "common.h"

extern int func_00167E70(void),func_00167E90(void);
extern void func_00167E80(int);
void func_00168A20(void *self,int left,int right){
 switch(func_00167E70()){
case 4:
if(left||right){if(func_00167E90()==3)func_00167E80(7);else func_00167E80(3);}break;
case 1:
if(left||right){if(func_00167E90()==1)func_00167E80(2);else func_00167E80(1);}break;
case 2:
if(left){switch(func_00167E90()){
case 1:func_00167E80(7);break;
case 2:func_00167E80(1);break;
case 7:func_00167E80(2);break;
}}else if(right){switch(func_00167E90()){
case 1:func_00167E80(2);break;
case 7:func_00167E80(1);break;
case 2:func_00167E80(7);break;
}}break;
case 9:
if(left){switch(func_00167E90()){
case 3:func_00167E80(7);break;
case 5:func_00167E80(3);break;
case 7:func_00167E80(5);break;
}}else if(right){switch(func_00167E90()){
case 3:func_00167E80(5);break;
case 7:func_00167E80(3);break;
case 5:func_00167E80(7);break;
}}break;
case 5:
if(left||right){if(func_00167E90()==4)func_00167E80(7);else func_00167E80(4);}break;
case 6:
if(left){switch(func_00167E90()){
case 4:func_00167E80(8);break;
case 7:func_00167E80(4);break;
case 8:func_00167E80(7);break;
}}else if(right){switch(func_00167E90()){
case 4:func_00167E80(7);break;
case 8:func_00167E80(4);break;
case 7:func_00167E80(8);break;
}}break;
case 8:
if(left){switch(func_00167E90()){
case 3:func_00167E80(7);break;
case 5:func_00167E80(3);break;
case 4:func_00167E80(5);break;
case 7:func_00167E80(4);break;
}}else if(right){switch(func_00167E90()){
case 3:func_00167E80(5);break;
case 7:func_00167E80(3);break;
case 5:func_00167E80(4);break;
case 4:func_00167E80(7);break;
}}break;
case 7:
if(left){switch(func_00167E90()){
case 3:func_00167E80(4);break;
case 4:func_00167E80(5);break;
case 5:func_00167E80(7);break;
case 7:func_00167E80(3);break;
}}else if(right){switch(func_00167E90()){
case 3:func_00167E80(7);break;
case 7:func_00167E80(5);break;
case 5:func_00167E80(4);break;
case 4:func_00167E80(3);break;
}}break;
}}
