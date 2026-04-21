// Function: FUN_004869b0
// Address: 004869b0


bool __thiscall FUN_004869b0(undefined4 *param_1,byte param_2)

{
  return ((byte)((uint)*param_1 >> 0x19) & (byte)(1 << (param_2 & 0x1f)) & 0x3f) != 0;
}


