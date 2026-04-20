// Original: ciGetChannelMode
// Cleaned: ciGetChannelMode
// Address: 0x081045F0


undefined4 ciGetChannelMode(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ciGetChannel(param_1,param_2);
  uVar2 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xd0) != 0)) {
    *param_3 = *(undefined4 *)(iVar1 + 0xb4);
    param_3[1] = *(undefined4 *)(iVar1 + 0xb8);
    param_3[2] = *(undefined4 *)(iVar1 + 0xbc);
    param_3[3] = *(undefined4 *)(iVar1 + 0xc0);
    param_3[4] = *(undefined4 *)(iVar1 + 0xc4);
    param_3[5] = *(undefined4 *)(iVar1 + 200);
    param_3[6] = *(undefined4 *)(iVar1 + 0xcc);
    uVar2 = 1;
  }
  return uVar2;
}

