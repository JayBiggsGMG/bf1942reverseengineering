// Function: FUN_004b5050
// Address: 004b5050


undefined4 __thiscall FUN_004b5050(char *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  piVar1 = (int *)FUN_0063c8a0(&local_10,&param_2);
  if (*piVar1 != *(int *)(param_1 + 0x18)) {
    local_10 = param_2;
    local_c = 0;
    piVar1 = (int *)FUN_004b3ed0(local_8,&local_10);
    return *(undefined4 *)(*piVar1 + 0x10);
  }
  return 0xffffffff;
}


