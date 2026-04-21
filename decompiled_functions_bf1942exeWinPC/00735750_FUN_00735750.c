// Function: FUN_00735750
// Address: 00735750


void __thiscall FUN_00735750(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 400) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x194) - *(int *)(param_1 + 400) >> 2;
  }
  if (-1 < param_2) {
    if (iVar2 <= param_2) {
      FUN_004afba0(param_2 + 1,0);
      for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
        *(undefined4 *)(*(int *)(param_1 + 400) + iVar2 * 4) = 1;
      }
    }
    uVar1 = FUN_00804af0();
    *(undefined4 *)(*(int *)(param_1 + 400) + param_2 * 4) = uVar1;
  }
  return;
}


