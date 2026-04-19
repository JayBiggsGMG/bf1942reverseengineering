// Function: FUN_007931b0
// Address: 007931b0


void __thiscall FUN_007931b0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  piVar4 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x6c) != (undefined4 *)0x0) {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x6c);
  }
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar4 != piVar1) {
    do {
      if (piVar4[2] == iVar3) break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 != *(int **)(param_1 + 0x6c)) {
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        FUN_0045bb60(piVar4);
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
      }
      goto LAB_00793213;
    }
  }
  FUN_00792e20(param_1);
LAB_00793213:
  iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + iVar3 * 4);
  if (iVar2 != 0) {
    FUN_0045bb60(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar3 * 4) = 0;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar3 * 4) = 0;
  return;
}


