/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf2b7
 * Entry: 004cf2b7
 * Naming: address-based
 */


void FUN_004cf2b7(undefined4 param_1,sockaddr *param_2)

{
  char *_Str;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char local_54 [64];
  char local_14 [12];
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  builtin_strncpy(local_14,"\\ucount\\%d",0xb);
  local_8 = 0x70;
  local_7 = 0x69;
  local_6 = 100;
  local_5 = 0;
  iVar3 = 0;
  _Str = (char *)FUN_004cef3b(param_1,&local_8);
  if ((*_Str == '\0') && (0 < DAT_00c24bfc)) {
    puVar1 = &DAT_00d3dc40;
  }
  else {
    iVar2 = atoi(_Str);
    puVar1 = (undefined4 *)FUN_004cf0db(iVar2);
    if (puVar1 == (undefined4 *)0x0) goto LAB_004cf33b;
  }
  for (iVar2 = puVar1[2]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    iVar3 = iVar3 + 1;
  }
LAB_004cf33b:
  iVar3 = sprintf(local_54,local_14,iVar3);
  FUN_004ceff7(local_54,iVar3);
  sendto(DAT_00bfc430,local_54,iVar3,0,param_2,0x10);
  return;
}


