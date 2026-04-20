// Original: ghiParseURL
// Cleaned: ghiParseURL
// Address: 0x080F9D10


bool ghiParseURL(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  char *local_14;
  
  iVar5 = 7;
  bVar8 = &stack0x00000000 == (undefined1 *)0x1c;
  local_14 = *(char **)(param_1 + 0x10);
  pcVar4 = local_14;
  pcVar7 = "http://";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar4 == *pcVar7;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (bVar8) {
    local_14 = local_14 + 7;
  }
  iVar5 = 0;
  cVar6 = *local_14;
  if (cVar6 == '\0') {
    cVar6 = *local_14;
  }
  else if ((cVar6 != ':') && (cVar6 != '/')) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      cVar6 = local_14[iVar5];
      if ((cVar6 == '\0') || (cVar6 == ':')) break;
    } while (cVar6 != '/');
  }
  local_14[iVar5] = '\0';
  iVar2 = goastrdup(local_14);
  bVar8 = false;
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    local_14[iVar5] = cVar6;
    local_14 = local_14 + iVar5;
    if (cVar6 == ':') {
      local_14 = local_14 + 1;
      uVar1 = __strtol_internal(local_14,0,10,0);
      uVar1 = uVar1 >> 8 | uVar1 << 8;
      *(ushort *)(param_1 + 0x1c) = uVar1;
      if (uVar1 == 0) {
        return false;
      }
      do {
        local_14 = local_14 + 1;
        if (*local_14 == '\0') goto LAB_080f9db9;
      } while (*local_14 != '/');
      cVar6 = '/';
    }
    else {
      *(undefined2 *)(param_1 + 0x1c) = 0x5000;
      cVar6 = *local_14;
    }
    if (cVar6 == '\0') {
LAB_080f9db9:
      local_14 = "/";
    }
    uVar3 = goastrdup(local_14);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    while (pcVar4 = strchr(*(char **)(param_1 + 0x20),0x20), pcVar4 != (char *)0x0) {
      *pcVar4 = '+';
    }
    bVar8 = *(int *)(param_1 + 0x20) != 0;
  }
  return bVar8;
}

