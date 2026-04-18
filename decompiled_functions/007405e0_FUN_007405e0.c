// Function: FUN_007405e0
// Address: 007405e0


byte __fastcall FUN_007405e0(int param_1)

{
  if (*(int *)(param_1 + 0x7c) == 0) {
    return 1;
  }
  return (*(int *)(param_1 + 0x80) != 0) - 1U & 2;
}


