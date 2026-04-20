/*
 * Program: BF1942_r.exe
 * Function: FUN_004c569d
 * Entry: 004c569d
 * Naming: address-based
 */


undefined4 FUN_004c569d(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uStack_4 = 0;
  }
  else if (param_1 == 1) {
    uStack_4 = 1;
  }
  else if (param_1 == 2) {
    uStack_4 = 2;
  }
  else if (param_1 == 3) {
    uStack_4 = 3;
  }
  else if (param_1 == 4) {
    uStack_4 = 4;
  }
  else if ((param_1 == 5) || (param_1 != 6)) {
    uStack_4 = 5;
  }
  else {
    uStack_4 = 7;
  }
  return uStack_4;
}


