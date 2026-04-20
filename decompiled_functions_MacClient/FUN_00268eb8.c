/*
 * Program: Battlefield 1942
 * Function: FUN_00268eb8
 * Entry: 00268eb8
 * Naming: address-based
 */


ssize_t FUN_00268eb8(undefined8 param_1,sockaddr *param_2)

{
  char *pcVar2;
  int iVar3;
  undefined8 uVar1;
  int iVar4;
  size_t sVar5;
  ssize_t sVar6;
  undefined2 local_90;
  undefined1 local_8e;
  undefined4 local_8c;
  undefined1 local_88;
  char local_84 [16];
  char local_74 [20];
  char acStack_60 [96];
  
  builtin_strncpy(local_84,"\\uon\\\\skey\\%d",0xe);
  builtin_strncpy(local_74,"\\uoff\\\\skey\\%d",0xf);
  local_8c = 0x736b6579;
  local_88 = 0;
  local_90 = 0x6364;
  local_8e = 0;
  pcVar2 = (char *)FUN_00269278(param_1,&local_8c);
  iVar3 = _atoi(pcVar2);
  uVar1 = FUN_00269278(param_1,&local_90);
  iVar4 = FUN_00268bd4(uVar1,0xffffffffffffffff);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x38) != 3)) {
    sVar5 = _sprintf(acStack_60,local_74,iVar3);
  }
  else {
    sVar5 = _sprintf(acStack_60,local_84,iVar3);
  }
  FUN_00269384(acStack_60,sVar5);
  sVar6 = _sendto(DAT_00919840,acStack_60,sVar5,0,param_2,0x10);
  return sVar6;
}


