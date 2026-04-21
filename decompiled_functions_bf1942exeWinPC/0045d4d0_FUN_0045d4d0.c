// Function: FUN_0045d4d0
// Address: 0045d4d0


int __fastcall FUN_0045d4d0(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *_Str1;
  
  _Str1 = (char *)(param_1 + 4);
  pcVar2 = _Str1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    pcVar2 = *(char **)_Str1;
  }
  iVar1 = _stricmp(pcVar2,"ONE");
  if (iVar1 == 0) {
    return 2;
  }
  pcVar2 = _Str1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    pcVar2 = *(char **)_Str1;
  }
  iVar1 = _stricmp(pcVar2,"ZERO");
  if (iVar1 == 0) {
    return 1;
  }
  pcVar2 = _Str1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    pcVar2 = *(char **)_Str1;
  }
  iVar1 = _stricmp(pcVar2,"SRC_ALPHA");
  if (iVar1 == 0) {
    return 7;
  }
  pcVar2 = _Str1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    pcVar2 = *(char **)_Str1;
  }
  iVar1 = _stricmp(pcVar2,"ONE_MINUS_SRC_ALPHA");
  if (iVar1 == 0) {
    return 8;
  }
  pcVar2 = _Str1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    pcVar2 = *(char **)_Str1;
  }
  iVar1 = _stricmp(pcVar2,"DSTALPHA");
  if (iVar1 != 0) {
    pcVar2 = _Str1;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      pcVar2 = *(char **)_Str1;
    }
    iVar1 = _stricmp(pcVar2,"ONE_MINUS_DST_ALPHA");
    if (iVar1 == 0) {
      return 10;
    }
    pcVar2 = _Str1;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      pcVar2 = *(char **)_Str1;
    }
    iVar1 = _stricmp(pcVar2,"SRC_COLOR");
    if (iVar1 == 0) {
      return 3;
    }
    pcVar2 = _Str1;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      pcVar2 = *(char **)_Str1;
    }
    iVar1 = _stricmp(pcVar2,"ONE_MINUS_SRC_COLOR");
    if (iVar1 != 0) {
      pcVar2 = _Str1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        pcVar2 = *(char **)_Str1;
      }
      iVar1 = _stricmp(pcVar2,"DST_COLOR");
      if (iVar1 != 0) {
        pcVar2 = _Str1;
        if (0xf < *(uint *)(param_1 + 0x18)) {
          pcVar2 = *(char **)_Str1;
        }
        iVar1 = _stricmp(pcVar2,"ONE_MINUS_DST_COLOR");
        if (iVar1 != 0) {
          if (0xf < *(uint *)(param_1 + 0x18)) {
            _Str1 = *(char **)_Str1;
          }
          iVar1 = _stricmp(_Str1,"SRC_ALPHA_SATURATE");
          return (-(uint)(iVar1 != 0) & 0xfffffff5) + 0xb;
        }
        return 6;
      }
      return 5;
    }
    return 4;
  }
  return 9;
}


