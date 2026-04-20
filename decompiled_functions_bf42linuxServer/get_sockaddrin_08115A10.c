// Original: get_sockaddrin
// Cleaned: get::sockaddrin
// Address: 0x08115A10


undefined4 get_sockaddrin(char *param_1,ushort param_2,undefined2 *param_3,undefined4 *param_4)

{
  in_addr_t iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  hostent *local_14;
  
  *param_3 = 2;
  param_3[1] = param_2 >> 8 | param_2 << 8;
  if (param_1 == (char *)0x0) {
    *(undefined4 *)(param_3 + 2) = 0;
  }
  else {
    iVar1 = inet_addr(param_1);
    *(in_addr_t *)(param_3 + 2) = iVar1;
  }
  if (*(int *)(param_3 + 2) == -1) {
    iVar2 = 0x10;
    bVar5 = true;
    pcVar3 = param_1;
    pcVar4 = "255.255.255.255";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      local_14 = gethostbyname(param_1);
      if (local_14 == (hostent *)0x0) {
        return 0;
      }
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)*local_14->h_addr_list;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_14;
  }
  return 1;
}

