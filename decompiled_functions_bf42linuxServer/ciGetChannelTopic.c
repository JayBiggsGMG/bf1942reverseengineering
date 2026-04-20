// Original: ciGetChannelTopic
// Cleaned: ciGetChannelTopic
// Address: 0x08104840


uint ciGetChannelTopic(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ciGetChannel(param_1,param_2);
  return iVar1 + 0xdcU & (iVar1 == 0) - 1;
}

