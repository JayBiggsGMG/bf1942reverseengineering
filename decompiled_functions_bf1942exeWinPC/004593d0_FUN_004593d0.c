// Function: FUN_004593d0
// Address: 004593d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004593d0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_3 = _DAT_008c53c8 / param_3;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  *param_2 = param_3 * *param_1;
  param_2[1] = param_3 * fVar2;
  param_2[2] = param_3 * fVar1;
  return;
}


