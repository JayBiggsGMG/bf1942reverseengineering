// Original: ghiDoReceivingStatus
// Cleaned: ghiDoReceivingStatus
// Address: 0x080FA320


void ghiDoReceivingStatus(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 local_410;
  undefined1 local_40c [1024];
  
  puVar6 = local_40c;
  local_410 = 0x400;
  iVar1 = ghiDoReceive(param_1,puVar6,&local_410);
  if (iVar1 != 3) {
    if (iVar1 == 2) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 7;
      piVar4 = __errno_location();
      *(int *)(param_1 + 0x44) = *piVar4;
    }
    else if ((iVar1 != 0) ||
            (iVar1 = ghiAppendDataToBuffer(param_1 + 0x68,puVar6,local_410,0), iVar1 != 0)) {
      puVar5 = &DAT_086817a2;
      puVar7 = puVar6;
      pcVar2 = strstr(*(char **)(param_1 + 0x6c),"\r\n");
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        iVar1 = *(int *)(param_1 + 0x6c);
        iVar3 = ghiParseStatus(param_1,puVar5,puVar6,puVar7);
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0xc) = 6;
          *(char **)(param_1 + 0x78) = pcVar2 + (2 - iVar1);
          ghiCallProgressCallback(param_1,0,0,pcVar2 + (2 - iVar1));
        }
      }
    }
  }
  return;
}

