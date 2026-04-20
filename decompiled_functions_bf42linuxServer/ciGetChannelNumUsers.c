// Original: ciGetChannelNumUsers
// Cleaned: ciGetChannelNumUsers
// Address: 0x08104870


undefined4 ciGetChannelNumUsers(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ciGetChannel(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = TableCount();
    return uVar2;
  }
  return 0xffffffff;
}

