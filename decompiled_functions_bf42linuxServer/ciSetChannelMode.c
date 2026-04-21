// Original: ciSetChannelMode
// Cleaned: ciSetChannelMode
// Address: 0x08104670


void ciSetChannelMode(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = ciGetChannel(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd0) = 1;
    *(undefined4 *)(iVar1 + 0xb4) = *param_3;
    *(undefined4 *)(iVar1 + 0xb8) = param_3[1];
    *(undefined4 *)(iVar1 + 0xbc) = param_3[2];
    *(undefined4 *)(iVar1 + 0xc0) = param_3[3];
    *(undefined4 *)(iVar1 + 0xc4) = param_3[4];
    *(undefined4 *)(iVar1 + 200) = param_3[5];
    *(undefined4 *)(iVar1 + 0xcc) = param_3[6];
  }
  return;
}

