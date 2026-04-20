/*
 * Program: BF1942_r.exe
 * Function: FUN_007b22c6
 * Entry: 007b22c6
 * Naming: address-based
 */


int FUN_007b22c6(int param_1)

{
  int iStack_4;
  
  if (param_1 == 1) {
    iStack_4 = 1;
  }
  else if (param_1 == 2) {
    iStack_4 = 5;
  }
  else if (param_1 == 3) {
    iStack_4 = 10;
  }
  else {
    iStack_4 = param_1;
    if (param_1 == 4) {
      iStack_4 = 0x14;
    }
  }
  return iStack_4;
}


