// Function: FUN_0064b080
// Address: 0064b080


void __fastcall FUN_0064b080(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  piVar3 = (int *)(param_1 + 0x24);
  local_4 = 4;
  do {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      iVar4 = piVar3[1];
      for (; iVar2 != iVar4; iVar2 = iVar2 + 0x28) {
        FUN_00649fc0();
      }
      FUN_0045bb60(*piVar3);
    }
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3 = piVar3 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  piVar3 = *(int **)(param_1 + 0x198);
  if ((piVar3 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))();
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x19c);
  if ((piVar3 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))();
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  if (*(int **)(param_1 + 0x1a0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a0) + 4))();
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  if (*(int *)(param_1 + 0x1b8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1bc) - *(int *)(param_1 + 0x1b8) >> 2;
  }
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(param_1 + 0x1b8);
      piVar3 = *(int **)(iVar1 + iVar4 * 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
        *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  *(undefined1 *)(param_1 + 0xc4) = 0;
  return;
}


