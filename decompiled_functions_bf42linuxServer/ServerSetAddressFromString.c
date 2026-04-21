// Original: ServerSetAddressFromString
// Cleaned: ServerSetAddressFromString
// Address: 0x081167D0


void ServerSetAddressFromString(in_addr_t *param_1,char *param_2)

{
  undefined2 uVar1;
  char *pcVar2;
  in_addr_t iVar3;
  
  pcVar2 = strchr(param_2,0x3a);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    iVar3 = inet_addr(param_2);
    *param_1 = iVar3;
    uVar1 = __strtol_internal(pcVar2 + 1,0,10,0);
    *(undefined2 *)(param_1 + 1) = uVar1;
  }
  return;
}

