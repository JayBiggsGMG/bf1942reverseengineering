// Function: FUN_00686bd0
// Address: 00686bd0


void __fastcall FUN_00686bd0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x338);
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if (0 < iVar2) {
        iVar1 = 0;
        do {
          piVar3 = (int *)(((iVar1 % iVar2) * iVar2 + local_4 % iVar2) * 0x50 +
                          *(int *)(param_1 + 0x334));
          if ((int *)piVar3[6] != (int *)0x0) {
            (**(code **)(*(int *)piVar3[6] + 4))();
            piVar3[6] = 0;
          }
          if (piVar3[2] != 0) {
            FUN_0045bb60(piVar3[2]);
            piVar3[2] = 0;
          }
          if (piVar3[3] != 0) {
            FUN_0045bb60(piVar3[3]);
            piVar3[3] = 0;
          }
          if (*piVar3 != 0) {
            FUN_0045bb60(*piVar3);
            *piVar3 = 0;
          }
          if (piVar3[1] != 0) {
            FUN_0045bb60(piVar3[1]);
            piVar3[1] = 0;
          }
          iVar2 = *(int *)(param_1 + 0x338);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar2 = *(int *)(param_1 + 0x338);
      local_4 = local_4 + 1;
    } while (local_4 < iVar2);
  }
  return;
}


