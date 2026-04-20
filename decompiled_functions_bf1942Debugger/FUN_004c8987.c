/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8987
 * Entry: 004c8987
 * Naming: address-based
 */


void FUN_004c8987(void)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int in_EDX;
  char *_Str;
  char **ppcVar7;
  int iVar8;
  char *_Str1;
  undefined4 uVar9;
  char *local_24;
  char *local_20;
  char *local_1c;
  uint local_18;
  char *local_14;
  int local_10;
  char *local_c;
  int local_8;
  
  local_10 = 0;
  if (*(int *)(in_EDX + 0x24) == 2) {
    pcVar2 = *(char **)(in_EDX + 8);
    _Str = (char *)(*(undefined4 **)(in_EDX + 0x20))[1];
    _Str1 = (char *)**(undefined4 **)(in_EDX + 0x20);
    sVar3 = strlen(_Str);
    local_c = "";
    if (*_Str == '\x01') {
      local_14 = _Str + 1;
      cVar1 = *local_14;
      if (((('@' < cVar1) && (cVar1 < '[')) || (('`' < cVar1 && (cVar1 < '{')))) &&
         (_Str[sVar3 - 1] == '\x01')) {
        _Str[sVar3 - 1] = '\0';
        pcVar4 = strchr(_Str,0x20);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
          local_c = local_14;
          _Str = pcVar4 + 1;
        }
      }
    }
    iVar5 = strcmp(local_c,"ACTION");
    if (iVar5 == 0) {
      local_10 = 1;
    }
    else if (*local_c != '\0') {
      return;
    }
    iVar5 = _stricmp(_Str1,(char *)(local_8 + 0x164));
    if (iVar5 == 0) {
      iVar5 = *(int *)(local_8 + 0x374);
      if (iVar5 == 0) {
        return;
      }
      uVar9 = 0xc;
      _Str1 = (char *)0x0;
      iVar8 = *(int *)(local_8 + 0x37c);
      ppcVar7 = &local_20;
    }
    else {
      piVar6 = (int *)FUN_004cca78();
      if (piVar6 == (int *)0x0) {
        return;
      }
      iVar5 = *piVar6;
      if (iVar5 == 0) {
        return;
      }
      uVar9 = 0x10;
      iVar8 = piVar6[0xb];
      ppcVar7 = &local_24;
      local_24 = _Str1;
    }
    local_18 = (uint)(local_10 != 0);
    local_20 = pcVar2;
    local_1c = _Str;
    FUN_004caf00(iVar5,ppcVar7,iVar8,0,_Str1,uVar9);
  }
  return;
}


