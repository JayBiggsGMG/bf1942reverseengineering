// Original: ciRplWhoReplyHandler
// Cleaned: ciRplWhoReplyHandler
// Address: 0x08107910


void ciRplWhoReplyHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  uint local_9c;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c [6];
  undefined4 local_34;
  undefined4 local_30;
  
  if (*(int *)(param_2 + 0x24) == 8) {
    iVar7 = *(int *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(iVar7 + 4);
    uVar2 = *(undefined4 *)(iVar7 + 8);
    uVar3 = *(undefined4 *)(iVar7 + 0x14);
    local_9c = *(uint *)(iVar7 + 0xc);
    ciSetUserBasicInfo(param_1,uVar3,uVar2,local_9c);
    puVar5 = local_4c;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_4c[0] = 6;
    local_4c[3] = 10;
    local_34 = 0xb;
    local_4c[1] = uVar3;
    local_4c[2] = uVar1;
    local_4c[4] = uVar3;
    local_30 = uVar1;
    piVar4 = (int *)ciFindFilter(param_1,3,local_4c);
    if (piVar4 != (int *)0x0) {
      iVar7 = *piVar4;
      if (iVar7 == 6) {
        iVar7 = *(int *)(param_2 + 0x20);
        local_9c = 0;
        pcVar6 = strchr(*(char **)(iVar7 + 0x18),0x40);
        if (pcVar6 != (char *)0x0) {
          local_9c = 2;
        }
        pcVar6 = strchr(*(char **)(iVar7 + 0x18),0x2b);
        if (pcVar6 != (char *)0x0) {
          local_9c = local_9c | 1;
        }
        local_50 = local_9c;
        local_5c = 1;
        puVar5 = &local_5c;
        local_58 = uVar1;
        local_54 = uVar3;
      }
      else {
        if (iVar7 != 10) {
          if (iVar7 != 0xb) {
            return;
          }
          if (piVar4[4] == 0) {
            return;
          }
          local_88 = piVar4[2];
          local_8c = 1;
          local_84 = uVar3;
          local_80 = uVar2;
          local_7c = local_9c;
          ciAddCallback_(param_1,0x17,piVar4[4],&local_8c,piVar4[6],piVar4[8],0,0x14);
          return;
        }
        local_6c = 1;
        puVar5 = &local_6c;
        local_68 = uVar3;
        local_64 = uVar2;
        local_60 = local_9c;
      }
      ciFinishFilter(param_1,piVar4,puVar5,local_9c);
    }
  }
  return;
}

