// Original: ciPartHandler
// Cleaned: ciPartHandler
// Address: 0x08106DE0


void ciPartHandler(int param_1,int param_2)

{
  char *__s1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  __s1 = *(char **)(param_2 + 8);
  uVar1 = **(undefined4 **)(param_2 + 0x20);
  uVar2 = (*(undefined4 **)(param_2 + 0x20))[1];
  iVar3 = strcmp(__s1,(char *)(param_1 + 0x164));
  if (iVar3 != 0) {
    ciUserLeftChannel(param_1,__s1,uVar1,extraout_ECX);
    iVar3 = ciWasJoinCallbackCalled(param_1,uVar1);
    if (iVar3 != 0) {
      iVar3 = ciGetChannelCallbacks(param_1,uVar1,iVar3,iVar3);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) != 0) {
          local_34 = 0;
          local_2c = 0;
          local_3c = uVar1;
          local_38 = __s1;
          local_30 = uVar2;
          ciAddCallback_(param_1,7,*(undefined4 *)(iVar3 + 0xc),&local_3c,
                         *(undefined4 *)(iVar3 + 0x2c),0,uVar1,0x14);
        }
        if (*(int *)(iVar3 + 0x20) != 0) {
          local_40 = uVar1;
          ciAddCallback_(param_1,0xc,*(undefined4 *)(iVar3 + 0x20),&local_40,
                         *(undefined4 *)(iVar3 + 0x2c),0,uVar1,4);
        }
      }
    }
  }
  return;
}

