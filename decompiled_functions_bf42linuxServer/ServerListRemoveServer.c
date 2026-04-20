// Original: ServerListRemoveServer
// Cleaned: ServerListRemoveServer
// Address: 0x08117840


void ServerListRemoveServer(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  in_addr_t iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  
  iVar2 = inet_addr(param_2);
  iVar3 = ServerListFindServer(param_1,iVar2,param_3,extraout_var);
  if (iVar3 != -1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar3 < param_1[0x1c])) {
      puVar4 = (undefined4 *)ArrayNth(param_1[1],iVar3,iVar1,iVar1);
      iVar3 = ServerListFindServerInUpdateList(param_1,*puVar4);
      if (iVar3 != -1) {
        *(undefined4 *)(param_1[2] + 4 + iVar3 * 0x1c) = 0;
      }
      param_1[0x1c] = param_1[0x1c] + -1;
    }
    ArrayDeleteAt();
    return;
  }
  return;
}

