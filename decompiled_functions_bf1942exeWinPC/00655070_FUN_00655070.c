// Function: FUN_00655070
// Address: 00655070


void __fastcall FUN_00655070(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + -4);
    if (-1 < iVar2 + -1) {
      iVar3 = iVar2 * 0x58 + iVar4 + 0x54;
      do {
        piVar1 = (int *)(iVar3 + -0x58);
        iVar3 = iVar3 + -0x58;
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))();
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0045bb60(iVar4 + -4);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 4))();
  }
  iVar4 = param_1 + 0x50;
  iVar2 = 2;
  do {
    piVar1 = (int *)(iVar4 + -4);
    iVar4 = iVar4 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar4 = param_1 + 0x48;
  iVar2 = 2;
  do {
    piVar1 = (int *)(iVar4 + -4);
    iVar4 = iVar4 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


