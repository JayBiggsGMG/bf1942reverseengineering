// Function: FUN_0049a4f0
// Address: 0049a4f0


void __fastcall FUN_0049a4f0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0;
      (*(int *)(param_1 + 0x5c) != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 4))); uVar2 = uVar2 + 1
      ) {
  }
  for (uVar2 = 0;
      (*(int *)(param_1 + 0x5c) != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 4))); uVar2 = uVar2 + 1
      ) {
  }
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 != 0) {
    FUN_00582510();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    FUN_00582510();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))(1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x28))(1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    FUN_0073cc60();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    FUN_004b4eb0();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x28))(1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x5c));
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_007f9b20();
  return;
}


