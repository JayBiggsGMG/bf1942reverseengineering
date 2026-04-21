// Function: FUN_005828e0
// Address: 005828e0


int __fastcall FUN_005828e0(int param_1)

{
  return (*(uint *)(param_1 + 0x1c) >> 3) + (uint)((*(uint *)(param_1 + 0x1c) & 7) != 0);
}


