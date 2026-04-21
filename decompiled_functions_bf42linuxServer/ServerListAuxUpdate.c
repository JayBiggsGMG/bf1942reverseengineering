// Original: ServerListAuxUpdate
// Cleaned: ServerListAuxUpdate
// Address: 0x08117960


int ServerListAuxUpdate(int *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5)

{
  in_addr_t iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_18;
  int local_14;
  
  iVar1 = inet_addr(param_2);
  iVar2 = ServerListFindServer(param_1,iVar1,param_3);
  if (*param_1 == 0) {
    iVar5 = InitUpdateList(param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (iVar2 == -1) {
      ServerListAddServer(param_1,iVar1,param_3 & 0xffff,param_5);
    }
    else {
      piVar3 = (int *)ArrayNth(param_1[1],iVar2,0,0);
      local_14 = *piVar3;
      *(undefined4 *)(local_14 + 8) = param_5;
      *(undefined2 *)(local_14 + 6) = 9999;
      ArrayRemoveAt(param_1[1],iVar2);
      ArrayAppend(param_1[1],&local_14);
    }
    iVar2 = ArrayLength(param_1[1]);
    param_1[0x1d] = 0;
    param_1[0x1c] = iVar2 + -1;
    ServerListModeChange(param_1,3);
    if (param_4 == 0) {
      DoSyncLoop(param_1);
    }
  }
  else if (iVar2 == -1) {
    ServerListInsertServer(param_1,iVar1,param_3 & 0xffff,param_1[0x1c],param_5);
    if (*param_1 - 1U < 2) {
      param_1[0x26] = param_1[0x26] + 1;
    }
  }
  else {
    piVar3 = (int *)ArrayNth(param_1[1],iVar2,iVar1,iVar1);
    local_18 = *piVar3;
    if (iVar2 < param_1[0x1c]) {
      *(undefined2 *)(local_18 + 6) = 9999;
      *(undefined4 *)(local_18 + 8) = param_5;
      iVar4 = ServerListFindServerInUpdateList(param_1,local_18,param_5,param_5);
      iVar5 = iVar4;
      if (iVar4 != -1) {
        iVar5 = iVar4 * 7;
        *(undefined4 *)(param_1[2] + 4 + iVar4 * 0x1c) = 0;
      }
      ArrayInsertAt(param_1[1],&local_18,param_1[0x1c],iVar5);
      ArrayRemoveAt(param_1[1],iVar2);
      param_1[0x1c] = param_1[0x1c] + -1;
    }
  }
  return 0;
}

