// Function: FUN_006714c0
// Address: 006714c0


undefined4 __fastcall FUN_006714c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_8;
  int *local_4;
  
  piVar1 = *(int **)(param_1 + 0x54);
  piVar2 = *(int **)(param_1 + 0x50);
  for (local_8 = piVar2; local_8 != piVar1; local_8 = local_8 + 1) {
    if (*local_8 == 0x18) {
      local_4 = (int *)0x7;
      FUN_00671050(&local_4,&local_8);
      return 1;
    }
  }
  local_8 = (int *)0x7;
  for (local_4 = piVar2; local_4 != piVar1; local_4 = local_4 + 1) {
    if (*local_4 == 0x17) goto LAB_0067153a;
  }
  while( true ) {
    local_4 = piVar2;
    if (local_4 == piVar1) {
      return 0;
    }
    if (*local_4 == 0x18) break;
    piVar2 = local_4 + 1;
  }
LAB_0067153a:
  FUN_00671050(&local_8,&local_4);
  return 1;
}


