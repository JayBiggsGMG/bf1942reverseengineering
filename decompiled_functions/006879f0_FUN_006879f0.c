// Function: FUN_006879f0
// Address: 006879f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_006879f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if (param_2 <= param_1[1]) {
    return (float10)_DAT_008c41ac;
  }
  iVar2 = param_1[1];
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (iVar1 + iVar2 <= param_2) {
    iVar2 = (**(code **)(*param_1 + 0x1c))();
    return (float10)iVar2;
  }
  param_2 = param_2 - iVar2;
  fVar3 = (float10)param_2;
  if (param_2 < 0) {
    fVar3 = fVar3 + (float10)_DAT_008c40a0;
  }
  return fVar3;
}


