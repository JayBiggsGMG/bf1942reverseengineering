// Function: FUN_00671110
// Address: 00671110


undefined4 __fastcall FUN_00671110(int param_1)

{
  int *piVar1;
  int *local_4;
  
  for (local_4 = *(int **)(param_1 + 0x50); piVar1 = *(int **)(param_1 + 0x50),
      local_4 != *(int **)(param_1 + 0x54); local_4 = local_4 + 1) {
    if (*local_4 == 0x17) goto LAB_00671145;
  }
  while( true ) {
    local_4 = piVar1;
    if (local_4 == *(int **)(param_1 + 0x54)) {
      return 0;
    }
    if (*local_4 == 0x18) break;
    piVar1 = local_4 + 1;
  }
LAB_00671145:
  FUN_00671050(&stack0x00000004,&local_4);
  return 1;
}


