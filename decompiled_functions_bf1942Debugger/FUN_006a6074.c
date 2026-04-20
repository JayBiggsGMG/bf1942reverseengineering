/*
 * Program: BF1942_r.exe
 * Function: FUN_006a6074
 * Entry: 006a6074
 * Naming: address-based
 */


void FUN_006a6074(char *param_1,u_short param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined1 local_28 [16];
  undefined1 local_18;
  undefined2 local_14;
  u_short local_12;
  ulong local_10;
  
  FUN_00642e08();
  memset(&local_14,0,0x10);
  local_10 = inet_addr(param_1);
  local_14 = 2;
  local_12 = htons(param_2);
  FUN_006a55d5();
  memcpy(local_28,&local_14,0x10);
  local_18 = 0x10;
  (**(code **)(**(int **)(in_ECX + 0x5c) + 0x14))(local_28);
  (**(code **)(**(int **)(in_ECX + 0x5c) + 4))(param_3,param_4);
  FUN_00642e15();
  return;
}


