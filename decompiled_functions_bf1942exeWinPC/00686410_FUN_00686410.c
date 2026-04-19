// Function: FUN_00686410
// Address: 00686410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00686410(int param_1,float *param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((_DAT_00a5c458 & 1) == 0) {
    _DAT_00a5c458 = _DAT_00a5c458 | 1;
    _DAT_00a5c44c = 0;
    _DAT_00a5c450 = 0x3f800000;
    _DAT_00a5c454 = 0;
  }
  pfVar2 = (float *)(param_1 + 0x90);
  if (((*param_2 != *pfVar2) || (param_2[1] != *(float *)(param_1 + 0x94))) ||
     (param_2[2] != *(float *)(param_1 + 0x98))) {
    *pfVar2 = *param_2;
    *(float *)(param_1 + 0x94) = param_2[1];
    *(float *)(param_1 + 0x98) = param_2[2];
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x28))(0);
      uVar4 = 1;
      uVar3 = 0;
      (**(code **)(*piVar1 + 0x30))(pfVar2,0,1);
      FUN_0066cce0(pfVar2,uVar3,uVar4);
    }
  }
  return;
}


