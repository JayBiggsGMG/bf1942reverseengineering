// Function: FUN_00491910
// Address: 00491910


void __fastcall FUN_00491910(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(int *)(param_1 + 8) != 0) {
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x1c);
    iVar3 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
    }
    puVar5 = (undefined4 *)(iVar3 + 8);
    puVar6 = (undefined4 *)(param_1 + 0x14);
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*piVar1;
  }
  if (piVar2 != piVar1) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    FUN_0045bb60(piVar2);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  return;
}


