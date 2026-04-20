/*
 * Program: BF1942_r.exe
 * Function: FUN_0094cef5
 * Entry: 0094cef5
 * Naming: address-based
 */


void FUN_0094cef5(int param_1,int param_2,undefined4 param_3)

{
  FUN_0094bef6(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (FUN_0093b715(param_1,"unknown critical chunk"), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  FUN_0094c74e(param_1,param_3);
  return;
}


