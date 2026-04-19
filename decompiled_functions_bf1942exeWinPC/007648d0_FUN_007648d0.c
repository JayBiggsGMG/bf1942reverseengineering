// Function: FUN_007648d0
// Address: 007648d0


int __fastcall FUN_007648d0(int param_1)

{
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return 8;
  }
  return **(int **)(param_1 + 4) + 8;
}


