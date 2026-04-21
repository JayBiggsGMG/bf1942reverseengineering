// Function: FUN_00481830
// Address: 00481830


undefined4 __thiscall FUN_00481830(int param_1,int param_2,char *param_3)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int local_4;
  
  local_4 = param_1;
  if (*(int *)(param_2 + 0xd0) == 0) {
    uVar4 = FUN_00481700();
    return uVar4;
  }
  if ((int)param_3 < 1) {
    return 1;
  }
  do {
    iVar3 = *(int *)(param_2 + 0xe8);
    if (iVar3 == 0) {
      pcVar1 = strchr(in_EAX,10);
      if (pcVar1 == (char *)0x0) {
        FUN_004817d0(in_EAX);
        return 1;
      }
      if (*(int *)(param_2 + 0xe0) < 10) {
        pcVar7 = (char *)(10 - *(int *)(param_2 + 0xe0));
        pcVar5 = pcVar1 + (-1 - (int)in_EAX);
        if ((int)pcVar7 < (int)(pcVar1 + (-1 - (int)in_EAX))) {
          pcVar5 = pcVar7;
        }
        pcVar7 = in_EAX;
        pcVar8 = (char *)(*(int *)(param_2 + 0xe0) + 0xd4 + param_2);
        for (uVar6 = (uint)pcVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = (uint)pcVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        iVar3 = *(int *)(param_2 + 0xe0);
        *(char **)(param_2 + 0xe0) = pcVar5 + iVar3;
        (pcVar5 + iVar3)[param_2 + 0xd4] = '\0';
      }
      pcVar1 = pcVar1 + 1;
      param_3 = in_EAX + ((int)param_3 - (int)pcVar1);
      iVar2 = sscanf((char *)(param_2 + 0xd4),"%x",&local_4);
      iVar3 = local_4;
      if (iVar2 != 1) {
        iVar3 = -1;
      }
      *(int *)(param_2 + 0xe4) = iVar3;
      if (iVar3 == -1) {
        *(undefined4 *)(param_2 + 0xbc) = 1;
        *(undefined4 *)(param_2 + 0x30) = 7;
        return 0;
      }
      *(uint *)(param_2 + 0xe8) = (uint)(iVar3 == 0) * 2 + 1;
    }
    else if (iVar3 == 1) {
      pcVar5 = param_3;
      if ((int)*(char **)(param_2 + 0xe4) < (int)param_3) {
        pcVar5 = *(char **)(param_2 + 0xe4);
      }
      iVar3 = FUN_00481700();
      if (iVar3 == 0) {
        return 0;
      }
      param_3 = param_3 + -(int)pcVar5;
      pcVar1 = in_EAX + (int)pcVar5;
      iVar3 = *(int *)(param_2 + 0xe4) - (int)pcVar5;
      *(int *)(param_2 + 0xe4) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0xe8) = 2;
      }
    }
    else {
      if (iVar3 != 2) {
        if (*(int *)(param_2 + 0xe8) == 3) {
          *(undefined4 *)(param_2 + 0xbc) = 1;
          return 1;
        }
        return 0;
      }
      pcVar1 = strchr(in_EAX,10);
      if (pcVar1 == (char *)0x0) {
        return 1;
      }
      pcVar1 = pcVar1 + 1;
      param_3 = in_EAX + ((int)param_3 - (int)pcVar1);
      *(undefined1 *)(param_2 + 0xd4) = 0;
      *(undefined4 *)(param_2 + 0xe0) = 0;
      *(undefined4 *)(param_2 + 0xe4) = 0;
      *(undefined4 *)(param_2 + 0xe8) = 0;
    }
    in_EAX = pcVar1;
    if ((int)param_3 < 1) {
      return 1;
    }
  } while( true );
}


