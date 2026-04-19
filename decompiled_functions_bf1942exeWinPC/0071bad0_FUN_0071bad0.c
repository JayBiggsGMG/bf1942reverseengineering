// Function: FUN_0071bad0
// Address: 0071bad0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0071bad0(int param_1,float param_2)

{
  if (param_2 < _DAT_008c41ac) {
    *(float *)(param_1 + 0xc) = -param_2;
    return;
  }
  *(float *)(param_1 + 0xc) = param_2;
  return;
}


