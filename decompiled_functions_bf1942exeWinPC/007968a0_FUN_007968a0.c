// Function: FUN_007968a0
// Address: 007968a0


void __fastcall FUN_007968a0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 <= param_2) {
    *(int *)(param_3 + param_1 * 4) = param_4;
    return;
  }
  do {
    iVar2 = (param_1 + -1) / 2;
    iVar1 = *(int *)(param_3 + iVar2 * 4);
    if (*(uint *)(param_4 + 0x10) <= *(uint *)(iVar1 + 0x10)) break;
    *(int *)(param_3 + param_1 * 4) = iVar1;
    param_1 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_3 + param_1 * 4) = param_4;
  return;
}


