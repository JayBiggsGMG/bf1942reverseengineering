// Original: chatGetChannelKeys
// Cleaned: chatGetChannelKeys
// Address: 0x0810AF30


void chatGetChannelKeys(int *param_1,undefined4 param_2,byte *param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  if (*param_1 == 0) {
    return;
  }
  uVar2 = ciRandomCookie();
  uVar3 = ciSendGetChannelKey(param_1,param_2,param_3,uVar2,param_4,param_5,uVar2,uVar2);
  uVar5 = uVar3;
  if (param_3 != (byte *)0x0) {
    bVar1 = *param_3;
    uVar5 = (uint)bVar1;
    if (bVar1 != 0) {
      uVar5 = bVar1 - 0x2a;
      if (uVar5 == 0) {
        uVar5 = (uint)param_3[1];
      }
      uVar4 = ciAddGETCKEYFilter(param_1,uVar2,param_4,param_5,uVar5 == 0,uVar3,param_6,param_7);
      uVar2 = extraout_ECX_01;
      goto joined_r0x0810af9f;
    }
  }
  uVar4 = ciAddGETCHANKEYFilter(param_1,uVar2,param_4,param_5,uVar3,param_6,param_7,uVar5);
  uVar2 = extraout_ECX;
joined_r0x0810af9f:
  while (param_8 != 0) {
    ciThink(param_1,uVar4,uVar2,uVar2);
    msleep(10);
    param_8 = ciCheckForID(param_1,uVar4);
    uVar2 = extraout_ECX_00;
  }
  return;
}

