// Function: FUN_004891e0
// Address: 004891e0


undefined4 __thiscall FUN_004891e0(int param_1,undefined1 param_2)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_00488cb0(&local_4,&param_2);
  if (*piVar1 != *(int *)(param_1 + 0x150)) {
    return *(undefined4 *)(*piVar1 + 0x10);
  }
  return 0;
}


