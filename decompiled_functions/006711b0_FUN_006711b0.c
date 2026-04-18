// Function: FUN_006711b0
// Address: 006711b0


undefined4 __fastcall FUN_006711b0(int param_1)

{
  int *piVar1;
  int *local_4;
  
  for (local_4 = *(int **)(param_1 + 0x50); piVar1 = *(int **)(param_1 + 0x50),
      local_4 != *(int **)(param_1 + 0x54); local_4 = local_4 + 1) {
    if (*local_4 == 0x1a) goto LAB_006711e5;
  }
  while( true ) {
    local_4 = piVar1;
    if (local_4 == *(int **)(param_1 + 0x54)) {
      return 0;
    }
    if (*local_4 == 0x19) break;
    piVar1 = local_4 + 1;
  }
LAB_006711e5:
  FUN_00671050(&stack0x00000004,&local_4);
  return 1;
}


