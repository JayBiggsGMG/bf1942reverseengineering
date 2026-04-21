// Function: FUN_00473980
// Address: 00473980


void FUN_00473980(sockaddr *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EAX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  char local_60 [16];
  char local_50 [16];
  byte local_40 [64];
  
  builtin_strncpy(local_60,"\\uon\\\\skey\\%d",0xe);
  builtin_strncpy(local_50,"\\uoff\\\\skey\\%d",0xf);
  local_68 = 0x73;
  local_67 = 0x6b;
  local_66 = 0x65;
  local_65 = 0x79;
  local_64 = 0;
  local_6c = 99;
  local_6b = 100;
  local_6a = 0;
  pcVar3 = (char *)FUN_004735f0(in_EAX,&local_68);
  iVar4 = atoi(pcVar3);
  uVar7 = 0xffffffff;
  FUN_004735f0(in_EAX,&local_6c);
  iVar5 = FUN_00473540(uVar7);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x38) != 3)) {
    pcVar3 = local_50;
  }
  else {
    pcVar3 = local_60;
  }
  iVar4 = sprintf((char *)local_40,pcVar3,iVar4);
  iVar5 = 0;
  pbVar6 = &DAT_00977958;
  if (0 < iVar4) {
    do {
      bVar1 = *pbVar6;
      bVar2 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
      local_40[iVar5] = local_40[iVar5] ^ bVar1;
      if (bVar2 == 0) {
        pbVar6 = &DAT_00977958;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  sendto(DAT_00957a90,(char *)local_40,iVar4,0,param_1,0x10);
  return;
}


