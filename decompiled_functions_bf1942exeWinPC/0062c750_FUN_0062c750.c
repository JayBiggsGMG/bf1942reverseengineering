// Function: FUN_0062c750
// Address: 0062c750


/* WARNING: Removing unreachable block (ram,0x0062c865) */
/* WARNING: Removing unreachable block (ram,0x0062c835) */
/* WARNING: Removing unreachable block (ram,0x0062c895) */

void __fastcall FUN_0062c750(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x2c))(*(undefined4 *)(param_1 + 0x98),1);
  DAT_009c9be4 = 2;
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != *(int *)(param_1 + 0x70)) {
    do {
      FUN_0062b8d0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x70));
  }
  DAT_009c9be4 = 0;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != *(int *)(param_1 + 0x50)) {
    do {
      FUN_0062b8d0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x50));
  }
  DAT_009c9be4 = 1;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 != *(int *)(param_1 + 0x60)) {
    do {
      FUN_0062b8d0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x60));
  }
  DAT_009c9be4 = 0;
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x30))();
  iVar1 = *(int *)(param_1 + 0x4c);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x50) - iVar1 >> 2 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x50))) {
    *(int *)(param_1 + 0x50) = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x60) - iVar1 >> 2 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x60))) {
    *(int *)(param_1 + 0x60) = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x70) - iVar1 >> 2 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x70))) {
    *(int *)(param_1 + 0x70) = iVar1;
  }
  return;
}


