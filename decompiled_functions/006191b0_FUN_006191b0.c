// Function: FUN_006191b0
// Address: 006191b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006191b0(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_00804af0();
  fVar1 = (float)iVar3 * _DAT_008d5bc4;
  iVar3 = FUN_00804af0();
  fVar2 = (float)iVar3 * _DAT_008d5bc4;
  iVar3 = FUN_00804af0();
  *param_1 = fVar1;
  fVar1 = (float)iVar3 * _DAT_008d5bc4;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return;
}


