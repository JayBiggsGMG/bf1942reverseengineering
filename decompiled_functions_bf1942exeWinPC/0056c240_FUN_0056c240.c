// Function: FUN_0056c240
// Address: 0056c240


void __fastcall FUN_0056c240(int *param_1)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  
  do {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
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
    param_1 = (int *)param_1[2];
  } while (param_1 != (int *)0x0);
  return;
}


