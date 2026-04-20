/*
 * Program: BF1942_r.exe
 * Function: FUN_00902409
 * Entry: 00902409
 * Naming: address-based
 */


undefined4 FUN_00902409(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uStack_4 = 0x74;
  }
  else if (param_1 == 1) {
    uStack_4 = 0x72;
  }
  else if (param_1 == 2) {
    uStack_4 = 0x75;
  }
  else if (param_1 == 3) {
    uStack_4 = 0x65;
  }
  else {
    uStack_4 = 0;
  }
  return uStack_4;
}


