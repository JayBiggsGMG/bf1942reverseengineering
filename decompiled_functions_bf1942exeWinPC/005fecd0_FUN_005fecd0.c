// Function: FUN_005fecd0
// Address: 005fecd0


void __fastcall FUN_005fecd0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = (**(code **)(*DAT_0097d764 + 0xc4))();
  iStack_4 = **(int **)(iVar2 + 4);
  if ((int *)iStack_4 != *(int **)(iVar2 + 4)) {
    do {
      piVar4 = *(int **)(iStack_4 + 0x10);
      if ((piVar4 != (int *)0x0) &&
         (((piVar4[0x14] == 0 || (piVar1 = *(int **)(piVar4[0x14] + 0x4c), piVar1 == (int *)0x0)) ||
          (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 != DAT_008dcd54)))) {
        if (((int *)piVar4[0x13] != (int *)0x0) &&
           (iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar3 == DAT_008dcd54)) {
          DAT_009a1c9c = 1;
          piVar4 = (int *)(**(code **)(*piVar4 + 0x78))();
          DAT_009a1c9c = 0;
          if (piVar4 == (int *)0x0) goto LAB_005fed92;
        }
        FUN_005fe1c0(piVar4,param_1 + 4);
      }
LAB_005fed92:
      FUN_00742f70();
    } while (iStack_4 != *(int *)(iVar2 + 4));
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != *(int *)(param_1 + 0xc)) {
    do {
      iVar3 = *(int *)(param_1 + 0x18);
      iStack_4 = iVar2;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_1 + 0x20) - iVar3 >> 2) <=
          (uint)(*(int *)(param_1 + 0x1c) - iVar3 >> 2))) {
        FUN_0056dcd0(*(undefined4 *)(param_1 + 0x1c),1,&iStack_4);
      }
      else {
        piVar4 = *(int **)(param_1 + 0x1c);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar2;
        }
        *(int **)(param_1 + 0x1c) = piVar4 + 1;
      }
      iVar2 = iVar2 + 200;
    } while (iVar2 != *(int *)(param_1 + 0xc));
  }
  FUN_005fe7b0(param_1 + 0x14);
  return;
}


