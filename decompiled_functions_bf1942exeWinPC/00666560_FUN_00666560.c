// Function: FUN_00666560
// Address: 00666560


void __fastcall FUN_00666560(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  iVar2 = 0;
  iStack_4 = param_1;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x30) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x50));
  }
  if (DAT_009ca180 != (int *)0x0) {
    (**(code **)(*DAT_009ca180 + 4))();
    DAT_009ca180 = (int *)0x0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_0048a870(&iStack_4,**(undefined4 **)(param_1 + 4),*(undefined4 **)(param_1 + 4));
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


