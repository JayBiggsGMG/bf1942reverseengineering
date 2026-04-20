/*
 * Program: BF1942_r.exe
 * Function: FUN_0094cafa
 * Entry: 0094cafa
 * Naming: address-based
 */


void FUN_0094cafa(int param_1,int param_2,int param_3)

{
  if ((((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x58) & 4) == 0)) &&
     (FUN_0093b6e2(param_1,"No image in file"), param_2 == 0)) {
    return;
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x18;
  if (param_3 != 0) {
    FUN_0093b700(param_1,"Incorrect IEND chunk length");
  }
  FUN_0094c74e(param_1,param_3);
  return;
}


