// Original: ServerListAddNewServer
// Cleaned: ServerListAddNewServer
// Address: 0x081178D0


in_addr_t *
ServerListAddNewServer
          (int param_1,char *param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  in_addr_t *piVar1;
  in_addr_t iVar2;
  int iVar3;
  in_addr_t *local_10;
  
  piVar1 = (in_addr_t *)ServerNew(0,0,1,*(undefined4 *)(param_1 + 0x94));
  local_10 = piVar1;
  iVar2 = inet_addr(param_2);
  *piVar1 = iVar2;
  *(undefined2 *)(local_10 + 1) = param_3;
  *(undefined2 *)((int)local_10 + 6) = param_4;
  ServerParseKeyVals(local_10,param_5);
  ArrayAppend(*(undefined4 *)(param_1 + 4),&local_10);
  piVar1 = local_10;
  if (initSocket_0 == 0) {
    iVar3 = CreateServerListSocket(param_1);
    piVar1 = (in_addr_t *)0x0;
    if (iVar3 == 0) {
      initSocket_0 = 1;
      piVar1 = local_10;
    }
  }
  return piVar1;
}

