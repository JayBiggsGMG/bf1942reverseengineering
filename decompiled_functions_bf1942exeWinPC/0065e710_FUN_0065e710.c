// Function: FUN_0065e710
// Address: 0065e710


void __fastcall FUN_0065e710(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0)) {
    iVar1 = *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
    if (iVar1 != 0) {
      FUN_0065e5e0();
      FUN_0045bb60(iVar1);
    }
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0)) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
    }
  }
  return;
}


