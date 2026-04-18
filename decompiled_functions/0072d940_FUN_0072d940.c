// Function: FUN_0072d940
// Address: 0072d940


int __thiscall FUN_0072d940(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_007230f0(&param_2,param_2);
  if (*piVar2 == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    return param_1 + 0x28;
  }
  iVar1 = *(int *)(*piVar2 + 0x28);
  *(int *)(param_1 + 0x20) = iVar1;
  return iVar1 + 0x14;
}


