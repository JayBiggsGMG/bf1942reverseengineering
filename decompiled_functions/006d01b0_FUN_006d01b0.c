// Function: FUN_006d01b0
// Address: 006d01b0


void FUN_006d01b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 - param_1) / 0x1c;
  if (0x28 < iVar1) {
    iVar1 = iVar1 + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_006cff30(param_1);
    FUN_006cff30(param_2 + iVar1 * -0x1c);
    FUN_006cff30(param_3 + iVar1 * -0x38);
    FUN_006cff30(iVar1 * 0x1c + param_1);
    return;
  }
  FUN_006cff30(param_1);
  return;
}


