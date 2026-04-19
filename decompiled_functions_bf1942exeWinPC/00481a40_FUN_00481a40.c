// Function: FUN_00481a40
// Address: 00481a40


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __fastcall FUN_00481a40(int param_1)

{
  char cVar1;
  void *_Dst;
  int iVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_1008;
  int local_1004;
  undefined4 uStack_4;
  
  uStack_4 = 0x481a4a;
  local_1008 = 0x1000;
  iVar2 = FUN_00481f20(&local_1008);
  if (iVar2 == 3) {
    return;
  }
  if (iVar2 == 1) {
    bVar7 = *(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x74);
  }
  else {
    if (iVar2 != 0) goto LAB_00481a99;
    iVar4 = FUN_00482680(local_1008);
    bVar7 = iVar4 == 0;
  }
  if (bVar7) {
    return;
  }
LAB_00481a99:
  pcVar5 = strstr_exref;
  pcVar6 = (char *)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x6c));
  pcVar3 = strstr(pcVar6,"\r\n\r\n");
  if ((pcVar3 == (char *)0x0) && (pcVar3 = strstr(pcVar6,"\n\n"), pcVar3 == (char *)0x0)) {
    if (iVar2 == 2) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 7;
      iVar2 = WSAGetLastError();
      *(int *)(param_1 + 0x44) = iVar2;
    }
  }
  else {
    pcVar3[2] = '\0';
    _Dst = *(void **)(param_1 + 0x6c);
    iVar2 = *(int *)(param_1 + 0x74);
    *(int *)(param_1 + 0x74) = (int)(pcVar3 + 2) - (int)_Dst;
    iVar4 = *(int *)(param_1 + 0xb4) / 100;
    iVar2 = (iVar2 - (int)(pcVar3 + 4)) + (int)_Dst;
    if (iVar4 == 1) {
      if (iVar2 == 0) {
        FUN_00482840();
      }
      else {
        memmove(_Dst,pcVar3 + 4,iVar2 + 1);
        *(int *)(param_1 + 0x74) = iVar2;
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 5;
      FUN_004810d0(0);
      return;
    }
    if (iVar4 == 3) {
      if (10 < *(int *)(param_1 + 0xcc)) {
        *(undefined4 *)(param_1 + 0xbc) = 1;
        *(undefined4 *)(param_1 + 0x30) = 0xb;
        return;
      }
      pcVar3 = strstr(pcVar6,"Location:");
      pcVar5 = strstr_exref;
      if (pcVar3 != (char *)0x0) {
        pcVar6 = pcVar3 + 9;
        iVar2 = isspace((int)pcVar3[9]);
        while (iVar2 != 0) {
          pcVar3 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
          iVar2 = isspace((int)*pcVar3);
        }
        cVar1 = *pcVar6;
        while ((cVar1 != '\0' && (iVar2 = isspace((int)*pcVar6), iVar2 == 0))) {
          cVar1 = pcVar6[1];
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = '\0';
        iVar2 = FUN_00477030();
        *(int *)(param_1 + 200) = iVar2;
        if (iVar2 != 0) {
          return;
        }
        *(undefined4 *)(param_1 + 0xbc) = 1;
        *(undefined4 *)(param_1 + 0x30) = 1;
        return;
      }
    }
    local_1004 = (*pcVar5)(pcVar6,"Content-Length:");
    if (local_1004 != 0) {
      iVar4 = atoi((char *)(local_1004 + 0x10));
      *(int *)(param_1 + 0xc4) = iVar4;
    }
    iVar4 = (*pcVar5)(pcVar6,"Transfer-Encoding: chunked");
    *(uint *)(param_1 + 0xd0) = (uint)(iVar4 != 0);
    if ((iVar4 != 0) != 0) {
      *(undefined1 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
    if (((*(int *)(param_1 + 8) == 3) || (*(int *)(param_1 + 8) == 4)) ||
       ((*(undefined4 *)(param_1 + 0xc) = 7, local_1004 != 0 && (*(int *)(param_1 + 0xc4) == 0)))) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      return;
    }
    if (0 < iVar2) {
      FUN_00481830(param_1,iVar2);
      return;
    }
  }
  return;
}


