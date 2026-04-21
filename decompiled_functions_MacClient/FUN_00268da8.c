/*
 * Program: Battlefield 1942
 * Function: FUN_00268da8
 * Entry: 00268da8
 * Naming: address-based
 */


ssize_t FUN_00268da8(undefined8 param_1,sockaddr *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  ssize_t sVar5;
  longlong lVar6;
  float local_60;
  char local_5c [12];
  char acStack_50 [80];
  
  lVar6 = 0;
  builtin_strncpy(local_5c,"\\ucount\\%d",0xb);
  local_60 = 2.889236e+29;
  pcVar1 = (char *)FUN_00269278(param_1,&local_60);
  if ((*pcVar1 == '\0') && (0 < DAT_009bb428)) {
    puVar3 = &_products;
  }
  else {
    iVar2 = _atoi(pcVar1);
    puVar3 = (undefined4 *)FUN_002693dc(iVar2);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3 = puVar3 + 1;
    while (puVar3 = (undefined4 *)puVar3[1], puVar3 != (undefined4 *)0x0) {
      lVar6 = lVar6 + 1;
    }
  }
  sVar4 = _sprintf(acStack_50,local_5c,lVar6);
  FUN_00269384(acStack_50,sVar4);
  sVar5 = _sendto(DAT_00919840,acStack_50,sVar4,0,param_2,0x10);
  return sVar5;
}


