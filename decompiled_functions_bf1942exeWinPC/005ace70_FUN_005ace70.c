// Function: FUN_005ace70
// Address: 005ace70


int __fastcall FUN_005ace70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
}


