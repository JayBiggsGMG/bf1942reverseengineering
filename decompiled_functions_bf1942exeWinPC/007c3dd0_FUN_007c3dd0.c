// Function: FUN_007c3dd0
// Address: 007c3dd0


bool __thiscall FUN_007c3dd0(int param_1,byte param_2,byte param_3)

{
  return ((uint)(*(ushort *)(param_1 + 2) >> ((param_2 & 7) << 2)) & 1 << (param_3 & 0x1f)) != 0;
}


