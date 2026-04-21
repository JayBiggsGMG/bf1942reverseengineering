// Original: ciSetChannelTopic
// Cleaned: ciSetChannelTopic
// Address: 0x081047F0


void ciSetChannelTopic(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = ciGetChannel(param_1,param_2);
  if (iVar1 != 0) {
    strncpy((char *)(iVar1 + 0xdc),param_3,0x80);
    *(undefined1 *)(iVar1 + 0x15b) = 0;
  }
  return;
}

