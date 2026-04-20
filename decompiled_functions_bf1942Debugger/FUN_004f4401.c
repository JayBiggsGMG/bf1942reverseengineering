/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4401
 * Entry: 004f4401
 * Naming: address-based
 */


int FUN_004f4401(int param_1,int param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  
  FUN_004f31be(param_3,in_ECX,param_2);
  return param_2 * 0x20 + param_1;
}


