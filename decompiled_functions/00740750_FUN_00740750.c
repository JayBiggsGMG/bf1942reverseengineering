// Function: FUN_00740750
// Address: 00740750


bool __thiscall FUN_00740750(int param_1,byte param_2)

{
  return (*(uint *)(param_1 + 0xf0) & 1 << (param_2 & 0x1f)) != 0;
}


