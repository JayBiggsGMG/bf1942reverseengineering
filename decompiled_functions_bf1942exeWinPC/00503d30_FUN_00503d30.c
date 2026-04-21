// Function: FUN_00503d30
// Address: 00503d30


undefined4 __thiscall FUN_00503d30(int param_1,undefined4 param_2)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_007444a0(&local_4,&param_2);
  if (*piVar1 != *(int *)(param_1 + 0x128)) {
    return *(undefined4 *)(*piVar1 + 0x10);
  }
  return 0;
}


