// Function: FUN_00658490
// Address: 00658490


void __fastcall FUN_00658490(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_009a945c != (int *)0x0) {
    (**(code **)(*DAT_009a945c + 0xc))();
  }
  FUN_00686bd0();
  iVar1 = *(int *)(param_1 + 0x334);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    if (-1 < iVar2 + -1) {
      do {
        FUN_00685a10();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0045bb60(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x334) = 0;
  }
  FUN_00685060();
  iVar1 = *(int *)(param_1 + 0x33c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    if (-1 < iVar2 + -1) {
      do {
        FUN_00685a10();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0045bb60(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x33c) = 0;
  }
  if (*(int *)(param_1 + 0x348) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x348));
    *(undefined4 *)(param_1 + 0x348) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x354);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x358) - iVar1 >> 2 != 0)) {
    if (iVar1 != 0) {
      FUN_0045bb60(iVar1);
    }
    *(undefined4 *)(param_1 + 0x354) = 0;
    *(undefined4 *)(param_1 + 0x358) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
  }
  if (*(int **)(param_1 + 0x3f4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3f4) + 4))();
  }
  if (*(int **)(param_1 + 0x3f8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3f8) + 4))();
  }
  if (*(int **)(param_1 + 0x3e0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3e0) + 4))();
  }
  *(undefined1 *)(param_1 + 0x32c) = 0;
  return;
}


