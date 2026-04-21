// Function: FUN_007407c0
// Address: 007407c0


bool __thiscall FUN_007407c0(int param_1,byte param_2)

{
  return (*(uint *)(param_1 + 0xf4) & 1 << (param_2 & 0x1f)) != 0;
}


