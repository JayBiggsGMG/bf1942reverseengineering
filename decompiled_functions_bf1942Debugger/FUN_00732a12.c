/*
 * Program: BF1942_r.exe
 * Function: FUN_00732a12
 * Entry: 00732a12
 * Naming: address-based
 */


undefined4 FUN_00732a12(u_short param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined2 local_18;
  u_short local_16;
  u_long local_14;
  uint local_8;
  
  *(bool *)(in_ECX + 0x19) = param_1 != 0;
  local_8 = (uint)(param_1 != 0);
  iVar1 = setsockopt(*(SOCKET *)(in_ECX + 4),0xffff,0x20,(char *)&local_8,1);
  if (iVar1 == 0) {
    if (*(char *)(in_ECX + 0x19) != '\0') {
      memset(&local_18,0,0x10);
      local_14 = htonl(0xffffffff);
      local_18 = 2;
      local_16 = htons(param_1);
      memcpy((void *)(in_ECX + 8),&local_18,0x10);
    }
    uVar2 = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x19) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


