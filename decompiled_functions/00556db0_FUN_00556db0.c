// Function: FUN_00556db0
// Address: 00556db0


int FUN_00556db0(int param_1)

{
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  FUN_0061cda0(param_1,&local_4);
  if (local_4 != 0) {
    *(undefined1 *)(local_4 + 4) = 1;
  }
  return local_4;
}


