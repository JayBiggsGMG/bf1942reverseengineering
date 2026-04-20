// Original: ciChannelListUsers
// Cleaned: ciChannelListUsers
// Address: 0x08104540


void ciChannelListUsers(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  void *local_10;
  
  iVar1 = ciGetChannel(param_1,param_2);
  if (iVar1 != 0) {
    local_1c = param_1;
    local_18 = 0;
    local_14 = (void *)0x0;
    local_10 = (void *)0x0;
    TableMap(*(undefined4 *)(iVar1 + 0xb0),ciChannelListUsersMap,&local_1c,iVar1);
    (*param_3)(param_1,param_2,local_18,local_14,local_10,param_4);
    free(local_14);
    free(local_10);
  }
  return;
}

