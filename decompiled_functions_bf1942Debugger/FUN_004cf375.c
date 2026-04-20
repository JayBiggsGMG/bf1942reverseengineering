/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf375
 * Entry: 004cf375
 * Naming: address-based
 */


void FUN_004cf375(undefined4 param_1,sockaddr *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char local_70 [64];
  char local_30 [16];
  char local_20 [16];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  builtin_strncpy(local_20,"\\uon\\\\skey\\%d",0xe);
  builtin_strncpy(local_30,"\\uoff\\\\skey\\%d",0xf);
  local_10 = 0x73;
  local_f = 0x6b;
  local_e = 0x65;
  local_d = 0x79;
  local_c = 0;
  local_8 = 99;
  local_7 = 100;
  local_6 = 0;
  pcVar1 = (char *)FUN_004cef3b(param_1,&local_10);
  iVar2 = atoi(pcVar1);
  uVar5 = 0xffffffff;
  uVar3 = FUN_004cef3b(param_1,&local_8);
  iVar4 = FUN_004ceebb(uVar3,uVar5);
  if ((iVar4 == 0) || (pcVar1 = local_20, *(int *)(iVar4 + 0x38) != 3)) {
    pcVar1 = local_30;
  }
  iVar2 = sprintf(local_70,pcVar1,iVar2);
  FUN_004ceff7(local_70,iVar2);
  sendto(DAT_00bfc430,local_70,iVar2,0,param_2,0x10);
  return;
}


