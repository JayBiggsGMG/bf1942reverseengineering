// Original: ciKickHandler
// Cleaned: ciKickHandler
// Address: 0x08106EC0


void ciKickHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__s1;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  
  if (*(int *)(param_2 + 0x24) - 2U < 2) {
    puVar3 = *(undefined4 **)(param_2 + 0x20);
    local_58 = (undefined4 *)&DAT_08663f96;
    uVar1 = *(undefined4 *)(param_2 + 8);
    uVar2 = *puVar3;
    __s1 = (char *)puVar3[1];
    if (*(int *)(param_2 + 0x24) == 3) {
      puVar3 = (undefined4 *)puVar3[2];
      local_58 = puVar3;
    }
    ciUserLeftChannel(param_1,__s1,uVar2,puVar3);
    iVar4 = ciGetChannelCallbacks(param_1,uVar2);
    if (iVar4 != 0) {
      iVar5 = strcasecmp(__s1,(char *)(param_1 + 0x164));
      if (iVar5 == 0) {
        if (*(int *)(iVar4 + 4) != 0) {
          local_24 = local_58;
          local_2c = uVar2;
          local_28 = uVar1;
          ciAddCallback_(param_1,5,*(undefined4 *)(iVar4 + 4),&local_2c,
                         *(undefined4 *)(iVar4 + 0x2c),0,0,0xc);
        }
        ciChannelLeft(param_1,uVar2,iVar4,iVar4);
      }
      else {
        iVar5 = ciWasJoinCallbackCalled(param_1,uVar2,extraout_EDX,extraout_EDX);
        if (iVar5 != 0) {
          if (*(int *)(iVar4 + 0xc) != 0) {
            local_40 = local_58;
            local_44 = 2;
            local_4c = uVar2;
            local_48 = __s1;
            local_3c = uVar1;
            ciAddCallback_(param_1,7,*(undefined4 *)(iVar4 + 0xc),&local_4c,
                           *(undefined4 *)(iVar4 + 0x2c),0,uVar2,0x14);
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            local_50 = uVar2;
            ciAddCallback_(param_1,0xc,*(undefined4 *)(iVar4 + 0x20),&local_50,
                           *(undefined4 *)(iVar4 + 0x2c),0,uVar2,4);
          }
        }
      }
    }
  }
  return;
}

