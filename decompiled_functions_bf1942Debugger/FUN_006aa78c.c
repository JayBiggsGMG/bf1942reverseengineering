/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa78c
 * Entry: 006aa78c
 * Naming: address-based
 */


void FUN_006aa78c(char *param_1,u_short param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined1 local_28 [16];
  undefined1 local_18;
  undefined2 local_14;
  u_short local_12;
  ulong local_10;
  
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x100),0xffffffff);
  }
  memset(&local_14,0,0x10);
  local_10 = inet_addr(param_1);
  local_14 = 2;
  local_12 = htons(param_2);
  FUN_006a55d5();
  memcpy(local_28,&local_14,0x10);
  local_18 = 0x10;
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x14))(local_28);
  (**(code **)(**(int **)(in_ECX + 0xd8) + 4))(param_3,param_4);
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    ReleaseMutex(*(HANDLE *)(in_ECX + 0x100));
  }
  return;
}


