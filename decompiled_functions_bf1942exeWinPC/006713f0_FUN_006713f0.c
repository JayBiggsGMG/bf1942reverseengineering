// Function: FUN_006713f0
// Address: 006713f0


undefined4 __fastcall FUN_006713f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  int *local_4;
  
  piVar1 = *(int **)(param_1 + 0x54);
  piVar2 = *(int **)(param_1 + 0x50);
  for (local_8 = piVar2; local_4 = piVar2, local_8 != piVar1; local_8 = local_8 + 1) {
    if (*local_8 == 0x19) {
      local_4 = (int *)0x5;
      FUN_00671050(&local_4,&local_8);
      return 1;
    }
  }
  for (; piVar3 = piVar2, local_4 != piVar1; local_4 = local_4 + 1) {
    if (*local_4 == 0x1a) goto LAB_0067149a;
  }
  while (local_4 = piVar3, piVar3 = piVar2, local_4 != piVar1) {
    if (*local_4 == 0x19) goto LAB_0067149a;
    piVar3 = local_4 + 1;
  }
  while (local_4 = piVar3, local_4 != piVar1) {
    if (*local_4 == 0x17) goto LAB_0067149a;
    piVar3 = local_4 + 1;
  }
  while( true ) {
    local_4 = piVar2;
    if (local_4 == piVar1) {
      return 0;
    }
    if (*local_4 == 0x18) break;
    piVar2 = local_4 + 1;
  }
LAB_0067149a:
  local_8 = (int *)0x5;
  FUN_00671050(&local_8,&local_4);
  return 1;
}


