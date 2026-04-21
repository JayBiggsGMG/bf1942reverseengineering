// Function: FUN_007dd7f0
// Address: 007dd7f0


undefined4 __thiscall FUN_007dd7f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  piVar1 = (int *)FUN_0063c8a0(&local_10,&param_2);
  if (*piVar1 == *(int *)(param_1 + 0xc)) {
    local_10 = param_2;
    local_c = param_3;
    FUN_004b3ed0(local_8,&local_10);
    return 1;
  }
  *(undefined4 *)(*piVar1 + 0x10) = param_3;
  return 1;
}


