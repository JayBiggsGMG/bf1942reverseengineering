// Original: chatGetChannelNumUsers
// Cleaned: chatGetChannelNumUsers
// Address: 0x0810A350


undefined4 chatGetChannelNumUsers(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (((iVar1 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    iVar1 = ciInChannel(param_1,param_2,iVar1,iVar1);
    if (iVar1 != 0) {
      uVar2 = ciGetChannelNumUsers();
      return uVar2;
    }
  }
  return 0xffffffff;
}

