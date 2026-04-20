// Original: ciRplChannelModeIsHandler
// Cleaned: ciRplChannelModeIsHandler
// Address: 0x081089D0


void ciRplChannelModeIsHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 in_ECX;
  int iVar2;
  int extraout_EDX;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_5c [32];
  undefined4 local_3c [11];
  
  if (2 < *(int *)(param_2 + 0x24)) {
    iVar2 = *(int *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(iVar2 + 4);
    __ptr = (void *)ciParseMode(*(undefined4 *)(iVar2 + 8),iVar2 + 0xc,*(int *)(param_2 + 0x24) + -3
                                ,in_ECX);
    if (__ptr != (void *)0x0) {
      puVar3 = local_3c;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      ciApplyChangesToMode(local_3c,__ptr,0,0);
      uVar4 = ciGetChannelMode(param_1,uVar1,local_5c);
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        ciSetChannelMode(param_1,uVar1,local_3c,puVar3);
        iVar2 = ciGetChannelCallbacks(param_1,uVar1);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) {
          local_80 = local_3c;
          local_84 = uVar1;
          ciAddCallback_(param_1,10,*(undefined4 *)(iVar2 + 0x18),&local_84,
                         *(undefined4 *)(iVar2 + 0x2c),0,uVar1,8);
          iVar2 = extraout_EDX;
        }
      }
      local_64 = 0;
      local_6c = 5;
      local_68 = uVar1;
      iVar2 = ciFindFilter(param_1,1,&local_6c,iVar2);
      if (iVar2 != 0) {
        local_74 = local_3c;
        local_7c = 1;
        local_78 = uVar1;
        ciFinishFilter(param_1,iVar2,&local_7c,local_74);
      }
      free(__ptr);
    }
  }
  return;
}

