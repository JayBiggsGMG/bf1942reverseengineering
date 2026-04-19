// Function: FUN_00746680
// Address: 00746680


void FUN_00746680(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 - param_1 >> 3;
  if (0x28 < iVar1) {
    iVar1 = iVar1 + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_00744c50(param_1);
    FUN_00744c50(param_2 + iVar1 * -8);
    FUN_00744c50(param_3 + iVar1 * -0x10);
    param_1 = iVar1 * 8 + param_1;
  }
  FUN_00744c50(param_1);
  return;
}


