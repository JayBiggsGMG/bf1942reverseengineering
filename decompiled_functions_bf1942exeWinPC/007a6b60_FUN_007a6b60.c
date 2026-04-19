// Function: FUN_007a6b60
// Address: 007a6b60


uint __fastcall FUN_007a6b60(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar3 = *(int **)(iVar1 + 0x4c);
  iVar1 = (**(code **)(*piVar3 + 0x28))(DAT_008de478);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x28))(DAT_008dcd10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
      iVar1 = (**(code **)(*piVar3 + 0x104))();
      uVar2 = iVar1 - 1;
      if ((int)uVar2 < -1) {
        return 0xffffffff;
      }
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1c);
    piVar3 = *(int **)(param_1 + 0xc);
    if (piVar3[uVar2] == 0) {
      piVar4 = piVar3;
      for (uVar2 = 0;
          (piVar3 != (int *)0x0 && (uVar2 < (uint)(*(int *)(param_1 + 0x10) - (int)piVar3 >> 2)));
          uVar2 = uVar2 + 1) {
        if (*piVar4 != 0) {
          return uVar2;
        }
        piVar4 = piVar4 + 1;
      }
      return 0xffffffff;
    }
  }
  return uVar2;
}


