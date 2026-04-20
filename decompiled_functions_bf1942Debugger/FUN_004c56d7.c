/*
 * Program: BF1942_r.exe
 * Function: FUN_004c56d7
 * Entry: 004c56d7
 * Naming: address-based
 */


undefined4 FUN_004c56d7(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uStack_4 = 0;
  }
  else if (param_1 == 1) {
    uStack_4 = 1;
  }
  else if ((param_1 == 2) || (param_1 != 3)) {
    uStack_4 = 2;
  }
  else {
    uStack_4 = 3;
  }
  return uStack_4;
}


