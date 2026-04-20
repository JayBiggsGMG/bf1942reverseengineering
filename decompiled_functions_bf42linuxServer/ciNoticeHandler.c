// Original: ciNoticeHandler
// Cleaned: ciNoticeHandler
// Address: 0x08106870


void ciNoticeHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char **ppcVar5;
  int iVar6;
  char *__s1;
  undefined4 uVar7;
  char *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) == 2) {
    __s1 = (char *)**(undefined4 **)(param_2 + 0x20);
    uVar1 = (*(undefined4 **)(param_2 + 0x20))[1];
    iVar2 = strcasecmp(__s1,(char *)(param_1 + 0x164));
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x374);
      if (iVar2 == 0) {
        return;
      }
      local_24 = 2;
      uVar7 = 0xc;
      __s1 = (char *)0x0;
      local_2c = (char *)(*(uint *)(param_2 + 8) & (*(uint *)(param_2 + 8) == 0) - 1);
      iVar6 = *(int *)(param_1 + 0x37c);
      ppcVar5 = &local_2c;
      uVar4 = 2;
      local_28 = uVar1;
    }
    else {
      piVar3 = (int *)ciGetChannelCallbacks(param_1,__s1,iVar2,iVar2);
      if (piVar3 == (int *)0x0) {
        return;
      }
      if (*piVar3 == 0) {
        return;
      }
      local_30 = 2;
      uVar7 = 0x10;
      iVar6 = piVar3[0xb];
      local_38 = *(uint *)(param_2 + 8) & (*(uint *)(param_2 + 8) == 0) - 1;
      ppcVar5 = &local_3c;
      iVar2 = *piVar3;
      uVar4 = 4;
      local_3c = __s1;
      local_34 = uVar1;
    }
    ciAddCallback_(param_1,uVar4,iVar2,ppcVar5,iVar6,0,__s1,uVar7);
  }
  return;
}

