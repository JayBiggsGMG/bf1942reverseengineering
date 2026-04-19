// Function: FUN_004858b0
// Address: 004858b0


undefined4 __thiscall FUN_004858b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_007444a0(&local_4,&param_2);
  if (*piVar1 == *(int *)(param_1 + 0x58)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x10);
}


