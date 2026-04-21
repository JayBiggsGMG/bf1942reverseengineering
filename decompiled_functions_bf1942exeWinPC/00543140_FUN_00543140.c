// Function: FUN_00543140
// Address: 00543140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00543140(int param_1,int param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  
  fVar1 = _DAT_008c53c8 / param_3;
  *(float *)(param_1 + 0x250) = param_3;
  *(undefined4 *)(param_1 + 0x260) = param_4;
  *(float *)(param_1 + 0x254) = fVar1;
  *(float *)(param_1 + 600) = (float)param_2;
  *(float *)(param_1 + 0x25c) = (float)param_2;
  return;
}


