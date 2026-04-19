// Function: FUN_008312d0
// Address: 008312d0


float10 FUN_008312d0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_c;
  int local_8;
  
  uVar5 = 0;
  local_c = 0;
  local_8 = 0;
  do {
    if ((*(int *)(param_2 + 0x10) == 0) ||
       ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) >> 2) <= uVar5)) {
      return (float10)local_c / (float10)local_8;
    }
    piVar1 = (int *)(*(int *)(param_2 + 0x10) + uVar5 * 4);
    iVar2 = param_1[1];
    if (0 < iVar2) {
      piVar4 = (int *)*param_1;
      iVar3 = 0;
      do {
        if (*piVar4 == *(int *)*piVar1) {
          local_c = local_c + 1;
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar2);
    }
    iVar3 = 0;
    if (0 < iVar2) {
      piVar4 = (int *)*param_1;
      do {
        if (*piVar4 == *(int *)(*piVar1 + 4)) {
          local_c = local_c + 1;
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar2);
    }
    iVar3 = 0;
    if (0 < iVar2) {
      piVar4 = (int *)*param_1;
      do {
        if (*piVar4 == *(int *)(*piVar1 + 8)) {
          local_c = local_c + 1;
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar2);
    }
    local_8 = local_8 + 1;
    uVar5 = uVar5 + 1;
  } while( true );
}


