// Function: FUN_007a4ac0
// Address: 007a4ac0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007a4ac0(int param_1,float param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  
  param_2 = _DAT_008c53c8 - param_2;
  fVar2 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  iVar1 = *(int *)(param_1 + 0xc);
  fVar2 = (float10)*(float *)(iVar1 + 0x34) * (float10)param_2 - (fVar2 - (float10)param_3);
  if (fVar2 <= (float10)_DAT_008c41ac) {
    fVar2 = (float10)_DAT_008c41ac;
  }
  return ((float10)param_2 * (float10)_DAT_008d5c04 + fVar2 * (float10)*(float *)(iVar1 + 0x38)) *
         (float10)*(float *)(iVar1 + 0x30);
}


