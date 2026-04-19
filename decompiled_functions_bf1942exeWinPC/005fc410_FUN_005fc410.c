// Function: FUN_005fc410
// Address: 005fc410


int __fastcall FUN_005fc410(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 200;
}


