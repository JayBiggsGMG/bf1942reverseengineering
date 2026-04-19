// Function: FUN_00488400
// Address: 00488400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00488400(float *param_1,float param_2)

{
  param_2 = _DAT_008c53c8 / param_2;
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  return;
}


