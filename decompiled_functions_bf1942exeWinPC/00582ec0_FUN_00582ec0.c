// Function: FUN_00582ec0
// Address: 00582ec0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00582ec0(int param_1,float param_2,undefined4 param_3)

{
  if ((_DAT_008c41e8 <= param_2) && (param_2 <= (float)_DAT_008d1a60)) {
    FUN_00582c20((param_2 + _DAT_008c53c8) * (float)_DAT_008d1a58,param_3);
    return;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 4;
  return;
}


