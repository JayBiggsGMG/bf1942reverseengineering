// Function: FUN_00406890
// Address: 00406890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00406890(int param_1,float param_2)

{
  param_2 = *(float *)(param_1 + 0x1cc) - param_2;
  *(float *)(param_1 + 0x1cc) = param_2;
  if (param_2 < _DAT_008c41ac) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  return;
}


