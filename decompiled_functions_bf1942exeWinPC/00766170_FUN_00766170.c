// Function: FUN_00766170
// Address: 00766170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00766170(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = _DAT_008c53c8 - param_4;
  fVar2 = param_2[1];
  fVar1 = param_3[1];
  *param_1 = param_4 * *param_3 + *param_2 * fVar3;
  param_1[1] = fVar3 * fVar2 + param_4 * fVar1;
  return;
}


