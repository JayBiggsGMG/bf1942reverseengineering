// Function: FUN_006139b0
// Address: 006139b0


undefined4 __thiscall FUN_006139b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 0x1a0 + param_2 * 4) == -1) {
    iVar2 = *(int *)(param_1 + 0x30);
    FUN_00574290(&param_2,param_2 * 0x1c + 0x168 + param_1);
    if (param_2 == *(int *)(iVar2 + 0x428)) {
      iVar2 = -1;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x28);
    }
    *(int *)(param_1 + 0x1a0 + iVar1 * 4) = iVar2;
    if (iVar2 == -1) {
      *(undefined4 *)(param_1 + 0x1a0 + iVar1 * 4) = 0xfffffffe;
    }
  }
  return *(undefined4 *)(param_1 + 0x1a0 + iVar1 * 4);
}


