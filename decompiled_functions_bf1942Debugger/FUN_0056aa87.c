/*
 * Program: BF1942_r.exe
 * Function: FUN_0056aa87
 * Entry: 0056aa87
 * Naming: address-based
 */


void FUN_0056aa87(float param_1,char *param_2)

{
  char in_CL;
  char in_DL;
  int iStack_10;
  
  iStack_10 = (int)*param_2;
  if ((param_1 == 0.0) && (iStack_10 != 0)) {
    if ((float)iStack_10 <= 0.0) {
      iStack_10 = iStack_10 + in_DL;
      if (iStack_10 < 0) goto LAB_0056ab09;
    }
    else {
      iStack_10 = iStack_10 - in_DL;
      if (-1 < iStack_10) goto LAB_0056ab09;
    }
    iStack_10 = 0;
  }
  else if (param_1 <= 0.0) {
    if (param_1 < 0.0) {
      if (0 < iStack_10) {
        iStack_10 = 0;
      }
      iStack_10 = iStack_10 - in_CL;
      if (iStack_10 < -0x7f) {
        iStack_10 = -0x7f;
      }
    }
  }
  else {
    if (iStack_10 < 0) {
      iStack_10 = 0;
    }
    iStack_10 = iStack_10 + in_CL;
    if (0x7e < iStack_10) {
      iStack_10 = 0x7f;
    }
  }
LAB_0056ab09:
  *param_2 = (char)iStack_10;
  return;
}


