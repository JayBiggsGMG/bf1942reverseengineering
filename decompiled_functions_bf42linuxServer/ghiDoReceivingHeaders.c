// Original: ghiDoReceivingHeaders
// Cleaned: ghiDoReceivingHeaders
// Address: 0x080FA710


void ghiDoReceivingHeaders(int param_1)

{
  char *__src;
  void *__dest;
  int iVar1;
  char *__haystack;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 local_1020;
  undefined1 local_101c [4108];
  
  local_1020 = 0x1000;
  iVar1 = ghiDoReceive(param_1,local_101c,&local_1020);
  if (((iVar1 != 3) &&
      ((iVar8 = iVar1, iVar1 != 1 ||
       (iVar8 = *(int *)(param_1 + 0x74), *(int *)(param_1 + 0x78) != iVar8)))) &&
     ((iVar1 != 0 ||
      (iVar8 = ghiAppendDataToBuffer(param_1 + 0x68,local_101c,local_1020,iVar8), iVar8 != 0)))) {
    pcVar3 = *(char **)(param_1 + 0x6c);
    __haystack = pcVar3 + *(int *)(param_1 + 0x78);
    pcVar9 = "\r\n\r\n";
    pcVar5 = pcVar3;
    pcVar2 = strstr(__haystack,"\r\n\r\n");
    if (pcVar2 == (char *)0x0) {
      pcVar9 = "\n\n";
      pcVar3 = pcVar2;
      pcVar5 = pcVar2;
      pcVar2 = strstr(__haystack,"\n\n");
      if (pcVar2 == (char *)0x0) {
        if (iVar1 != 2) {
          return;
        }
        *(undefined4 *)(param_1 + 0xbc) = 1;
        *(undefined4 *)(param_1 + 0x30) = 7;
        piVar7 = __errno_location();
        *(int *)(param_1 + 0x44) = *piVar7;
        return;
      }
    }
    pcVar2[2] = '\0';
    __src = pcVar2 + 4;
    __dest = *(void **)(param_1 + 0x6c);
    iVar1 = *(int *)(param_1 + 0x74);
    *(int *)(param_1 + 0x74) = (int)(pcVar2 + 2) - (int)__dest;
    iVar1 = iVar1 - ((int)__src - (int)__dest);
    pcVar2 = (char *)(*(int *)(param_1 + 0xb4) >> 0x1f);
    iVar8 = *(int *)(param_1 + 0xb4) / 100;
    if (iVar8 == 1) {
      if (iVar1 == 0) {
        ghiResetBuffer(param_1 + 0x68,pcVar9,pcVar3,pcVar5);
      }
      else {
        memmove(__dest,__src,iVar1 + 1);
        *(int *)(param_1 + 0x74) = iVar1;
        *(undefined4 *)(param_1 + 0x78) = 0;
        pcVar5 = pcVar2;
      }
      *(undefined4 *)(param_1 + 0xc) = 5;
      ghiCallProgressCallback(param_1,0,0,pcVar5);
    }
    else {
      if (iVar8 == 3) {
        if (10 < *(int *)(param_1 + 0xcc)) {
          *(undefined4 *)(param_1 + 0xbc) = 1;
          *(undefined4 *)(param_1 + 0x30) = 0xb;
          return;
        }
        pcVar3 = strstr(__haystack,"Location:");
        if (pcVar3 != (char *)0x0) {
          pcVar3 = pcVar3 + 9;
          while (iVar1 = isspace((int)*pcVar3), pcVar5 = pcVar3, iVar1 != 0) {
            pcVar3 = pcVar3 + 1;
          }
          while ((*pcVar5 != '\0' && (iVar1 = isspace((int)*pcVar5), iVar1 == 0))) {
            pcVar5 = pcVar5 + 1;
          }
          *pcVar5 = '\0';
          iVar1 = goastrdup(pcVar3);
          *(int *)(param_1 + 200) = iVar1;
          if (iVar1 != 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0xbc) = 1;
          *(undefined4 *)(param_1 + 0x30) = 1;
          return;
        }
      }
      pcVar3 = strstr(__haystack,"Content-Length:");
      if (pcVar3 != (char *)0x0) {
        uVar4 = __strtol_internal(pcVar3 + 0x10,0,10,0);
        *(undefined4 *)(param_1 + 0xc4) = uVar4;
      }
      pcVar5 = strstr(__haystack,"Transfer-Encoding: chunked");
      *(uint *)(param_1 + 0xd0) = (uint)(pcVar5 != (char *)0x0);
      if ((pcVar5 != (char *)0x0) != 0) {
        *(undefined1 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
      }
      uVar6 = *(int *)(param_1 + 8) - 3;
      if ((uVar6 < 2) ||
         ((*(undefined4 *)(param_1 + 0xc) = 7, pcVar3 != (char *)0x0 &&
          (uVar6 = *(uint *)(param_1 + 0xc4), uVar6 == 0)))) {
        *(undefined4 *)(param_1 + 0xbc) = 1;
      }
      else if (0 < iVar1) {
        ghiProcessIncomingFileData(param_1,__src,iVar1,uVar6);
      }
    }
  }
  return;
}

