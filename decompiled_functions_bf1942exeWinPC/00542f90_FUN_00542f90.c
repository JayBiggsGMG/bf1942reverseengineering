// Function: FUN_00542f90
// Address: 00542f90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00542f90(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if ((iVar2 == DAT_008dcd10) &&
     (piVar3 = (int *)(**(code **)(*param_2 + 0x24))(0xc4a4,0xc4a4), piVar3 != (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0x154);
    if (iVar2 == -1) {
      (**(code **)(*param_2 + 0xd0))(-*(float *)(param_1 + 0x178));
      return;
    }
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    if (fVar1 <= *(float *)(param_1 + 0x178)) {
      (**(code **)(*piVar3 + 0x14))();
      (**(code **)(*piVar3 + 0x1c))();
      iVar2 = *param_2;
      fVar1 = (float)-*(int *)(param_1 + 0x154);
      if (-*(int *)(param_1 + 0x154) < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
    }
    else {
      fVar4 = (float10)(**(code **)(*piVar3 + 0x14))();
      fVar5 = (float10)(**(code **)(*piVar3 + 0x1c))();
      if ((float10)_DAT_008c41ac <=
          (float10)*(float *)(param_1 + 0x178) - ((float10)(float)fVar4 - fVar5)) {
        iVar2 = *param_2;
        fVar1 = -*(float *)(param_1 + 0x178);
      }
      else {
        iVar2 = *param_2;
        fVar1 = -*(float *)(param_1 + 0x178);
      }
    }
    (**(code **)(iVar2 + 0xd0))(fVar1);
    iVar2 = FUN_00804af0();
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) - iVar2;
  }
  return;
}


