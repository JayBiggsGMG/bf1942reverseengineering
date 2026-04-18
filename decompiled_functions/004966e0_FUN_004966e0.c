// Function: FUN_004966e0
// Address: 004966e0


void __fastcall FUN_004966e0(int param_1,int param_2,int param_3,int param_4)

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
    if (*(float *)(param_4 + 0x4c) <= *(float *)(iVar1 + 0x4c)) break;
    *(int *)(param_3 + param_1 * 4) = iVar1;
    param_1 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_3 + param_1 * 4) = param_4;
  return;
}


