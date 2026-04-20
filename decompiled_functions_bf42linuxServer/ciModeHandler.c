// Original: ciModeHandler
// Cleaned: ciModeHandler
// Address: 0x08107240


void ciModeHandler(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *__ptr;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_3c [44];
  
  if (1 < *(int *)(param_2 + 0x24)) {
    puVar1 = *(undefined4 **)(param_2 + 0x20);
    uVar2 = *puVar1;
    uVar6 = puVar1[1];
    uVar5 = ciInChannel(param_1,uVar2,puVar1,puVar1);
    if (((int)uVar5 != 0) &&
       (__ptr = (int *)ciParseMode(uVar6,*(int *)(param_2 + 0x20) + 8,*(int *)(param_2 + 0x24) + -2,
                                   (int)((ulonglong)uVar5 >> 0x20)), __ptr != (int *)0x0)) {
      iVar3 = *__ptr;
      piVar4 = __ptr;
      while (iVar3 != 0) {
        switch(iVar3) {
        case 6:
          if (piVar4[1] == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = piVar4[2];
          }
          ciSetChannelPassword(param_1,uVar2,iVar3,piVar4[1]);
          break;
        case 10:
          if (piVar4[2] != 0) {
            iVar3 = piVar4[1];
            uVar6 = 2;
LAB_08107322:
            ciUserChangedMode(param_1,piVar4[2],uVar2,uVar6,iVar3);
          }
          break;
        case 0xb:
          if (piVar4[2] != 0) {
            iVar3 = piVar4[1];
            uVar6 = 1;
            goto LAB_08107322;
          }
        }
        piVar4 = piVar4 + 3;
        iVar3 = *piVar4;
      }
      iVar3 = ciGetChannelMode(param_1,uVar2,local_3c,0);
      if (iVar3 != 0) {
        ciApplyChangesToMode(local_3c,__ptr,iVar3,iVar3);
        ciSetChannelMode(param_1,uVar2,local_3c);
      }
      free(__ptr);
    }
  }
  return;
}

