/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5d4d
 * Entry: 007a5d4d
 * Naming: address-based
 */


void FUN_007a5d4d(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 - param_1) / 0x1c;
  if (0x28 < iVar1) {
    iVar1 = (iVar1 + 1) / 8;
    FUN_007a5915(param_1);
    FUN_007a5915(param_2 + iVar1 * -0x1c);
    FUN_007a5915(param_3 + iVar1 * -0x38);
    param_1 = iVar1 * 0x1c + param_1;
  }
  FUN_007a5915(param_1);
  return;
}


