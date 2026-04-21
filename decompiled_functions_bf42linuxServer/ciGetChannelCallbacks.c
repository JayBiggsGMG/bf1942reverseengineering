// Original: ciGetChannelCallbacks
// Cleaned: ciGetChannelCallbacks
// Address: 0x081044A0


uint ciGetChannelCallbacks(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ciGetChannel(param_1,param_2);
  return iVar1 + 0x80U & (iVar1 == 0) - 1;
}

