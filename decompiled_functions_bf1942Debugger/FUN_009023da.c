/*
 * Program: BF1942_r.exe
 * Function: FUN_009023da
 * Entry: 009023da
 * Naming: address-based
 */


undefined4 FUN_009023da(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uStack_4 = 0x66;
  }
  else if (param_1 == 1) {
    uStack_4 = 0x61;
  }
  else if (param_1 == 2) {
    uStack_4 = 0x6c;
  }
  else if (param_1 == 3) {
    uStack_4 = 0x73;
  }
  else if (param_1 == 4) {
    uStack_4 = 0x65;
  }
  else {
    uStack_4 = 0;
  }
  return uStack_4;
}


