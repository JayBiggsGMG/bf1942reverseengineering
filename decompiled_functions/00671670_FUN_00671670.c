// Function: FUN_00671670
// Address: 00671670


undefined4 __fastcall FUN_00671670(int param_1)

{
  int *piVar1;
  char cVar2;
  int *local_8;
  int *local_4;
  
  for (local_8 = *(int **)(param_1 + 0x50); local_8 != *(int **)(param_1 + 0x54);
      local_8 = local_8 + 1) {
    if (*local_8 == 0x32) {
      local_4 = (int *)0x9;
      FUN_00671050(&local_4,&local_8);
      return 1;
    }
  }
  cVar2 = (**(code **)(*DAT_00a5a514 + 0x164))();
  if (cVar2 == '\0') {
    local_4 = *(int **)(param_1 + 0x50);
    local_8 = (int *)0x9;
    for (; local_4 != *(int **)(param_1 + 0x54); local_4 = local_4 + 1) {
      if (*local_4 == 0x15) {
        FUN_00671050(&local_8,&local_4);
        return 1;
      }
    }
  }
  local_8 = (int *)0x9;
  for (local_4 = *(int **)(param_1 + 0x50); piVar1 = *(int **)(param_1 + 0x50),
      local_4 != *(int **)(param_1 + 0x54); local_4 = local_4 + 1) {
    if (*local_4 == 0x17) {
      FUN_00671050(&local_8,&local_4);
      return 1;
    }
  }
  while( true ) {
    local_4 = piVar1;
    if (local_4 == *(int **)(param_1 + 0x54)) {
      return 0;
    }
    if (*local_4 == 0x18) break;
    piVar1 = local_4 + 1;
  }
  FUN_00671050(&local_8,&local_4);
  return 1;
}


