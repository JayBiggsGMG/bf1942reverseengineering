/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3bb1
 * Entry: 006f3bb1
 * Naming: address-based
 */


undefined4 FUN_006f3bb1(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 1) {
    uStack_4 = 0x40;
  }
  else if (param_1 == 2) {
    uStack_4 = 0x80;
  }
  else if (param_1 == 3) {
    uStack_4 = 0x10;
  }
  else if (param_1 == 4) {
    uStack_4 = 0x20;
  }
  else {
    uStack_4 = 0xffffffff;
  }
  return uStack_4;
}


