// Function: FUN_00662c50
// Address: 00662c50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00662c50(int param_1,float param_2)

{
  if (*(float *)(param_1 + 4) < _DAT_008c41ac) {
    *(float *)(param_1 + 4) = -(param_2 + _DAT_008c53c8);
    return;
  }
  *(float *)(param_1 + 4) = param_2;
  return;
}


