/*
 * Program: BF1942_r.exe
 * Function: FUN_005775be
 * Entry: 005775be
 * Naming: address-based
 */


void FUN_005775be(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 - param_1 >> 3;
  if (0x28 < iVar1) {
    iVar1 = (iVar1 + 1) / 8;
    FUN_00576f0a(param_1);
    FUN_00576f0a(param_2 + iVar1 * -8);
    FUN_00576f0a(param_3 + iVar1 * -0x10);
    param_1 = iVar1 * 8 + param_1;
  }
  FUN_00576f0a(param_1);
  return;
}


