// Function: FUN_00671170
// Address: 00671170


undefined4 __fastcall FUN_00671170(int param_1)

{
  int *local_4;
  
  local_4 = *(int **)(param_1 + 0x50);
  while( true ) {
    if (local_4 == *(int **)(param_1 + 0x54)) {
      return 0;
    }
    if (*local_4 == 0x14) break;
    local_4 = local_4 + 1;
  }
  FUN_00671050(&stack0x00000004,&local_4);
  return 1;
}


