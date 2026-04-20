/*
 * Program: BF1942_r.exe
 * Function: FUN_006eefc3
 * Entry: 006eefc3
 * Naming: address-based
 */


int FUN_006eefc3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    local_1c = (int *)0x0;
    local_c = 0;
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = 1;
    FUN_006eeedf(&local_1c);
    iVar1 = FUN_006ee41e();
    iVar1 = iVar1 + -1;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))();
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


