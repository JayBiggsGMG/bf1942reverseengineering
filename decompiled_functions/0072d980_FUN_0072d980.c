// Function: FUN_0072d980
// Address: 0072d980


undefined4 __thiscall FUN_0072d980(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_007230f0(&param_2,param_2);
  if (*piVar1 == *(int *)(param_1 + 8)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x28);
}


