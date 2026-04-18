// Function: FUN_0056c320
// Address: 0056c320


void FUN_0056c320(int *param_1)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  
  if (*param_1 != 0) {
    FUN_0056c320(*param_1);
    FUN_0056c320(param_1[1]);
    piVar1 = (int *)*param_1;
    sVar6 = 1;
    if (*piVar1 != 0) {
      sVar6 = (short)piVar1[7];
    }
    piVar2 = (int *)param_1[1];
    sVar4 = 1;
    if (*piVar2 != 0) {
      sVar4 = (short)piVar2[7];
    }
    *(short *)(param_1 + 7) = sVar4 + sVar6;
    uVar5 = 1;
    if (*piVar2 != 0) {
      uVar5 = *(ushort *)((int)piVar2 + 0x1e);
    }
    uVar3 = 1;
    if (*piVar1 != 0) {
      uVar3 = *(ushort *)((int)piVar1 + 0x1e);
    }
    if (uVar3 < uVar5) {
      uVar3 = uVar5;
    }
    *(ushort *)((int)param_1 + 0x1e) = uVar3 + 1;
  }
  return;
}


