/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00497419
 * Entry: 004017cb
 * Naming: address-based
 */


int thunk_FUN_00497419(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  char *_Str1;
  
  _Str1 = (char *)(in_ECX + 4);
  pcVar2 = _Str1;
  if (0xf < *(uint *)(in_ECX + 0x18)) {
    pcVar2 = *(char **)_Str1;
  }
  iVar1 = _stricmp(pcVar2,"ONE");
  if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    pcVar2 = _Str1;
    if (0xf < *(uint *)(in_ECX + 0x18)) {
      pcVar2 = *(char **)_Str1;
    }
    iVar1 = _stricmp(pcVar2,"ZERO");
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      pcVar2 = _Str1;
      if (0xf < *(uint *)(in_ECX + 0x18)) {
        pcVar2 = *(char **)_Str1;
      }
      iVar1 = _stricmp(pcVar2,"SRC_ALPHA");
      if (iVar1 == 0) {
        iVar1 = 7;
      }
      else {
        pcVar2 = _Str1;
        if (0xf < *(uint *)(in_ECX + 0x18)) {
          pcVar2 = *(char **)_Str1;
        }
        iVar1 = _stricmp(pcVar2,"ONE_MINUS_SRC_ALPHA");
        if (iVar1 == 0) {
          iVar1 = 8;
        }
        else {
          pcVar2 = _Str1;
          if (0xf < *(uint *)(in_ECX + 0x18)) {
            pcVar2 = *(char **)_Str1;
          }
          iVar1 = _stricmp(pcVar2,"DSTALPHA");
          if (iVar1 == 0) {
            iVar1 = 9;
          }
          else {
            pcVar2 = _Str1;
            if (0xf < *(uint *)(in_ECX + 0x18)) {
              pcVar2 = *(char **)_Str1;
            }
            iVar1 = _stricmp(pcVar2,"ONE_MINUS_DST_ALPHA");
            if (iVar1 == 0) {
              iVar1 = 10;
            }
            else {
              pcVar2 = _Str1;
              if (0xf < *(uint *)(in_ECX + 0x18)) {
                pcVar2 = *(char **)_Str1;
              }
              iVar1 = _stricmp(pcVar2,"SRC_COLOR");
              if (iVar1 == 0) {
                iVar1 = 3;
              }
              else {
                pcVar2 = _Str1;
                if (0xf < *(uint *)(in_ECX + 0x18)) {
                  pcVar2 = *(char **)_Str1;
                }
                iVar1 = _stricmp(pcVar2,"ONE_MINUS_SRC_COLOR");
                if (iVar1 == 0) {
                  iVar1 = 4;
                }
                else {
                  pcVar2 = _Str1;
                  if (0xf < *(uint *)(in_ECX + 0x18)) {
                    pcVar2 = *(char **)_Str1;
                  }
                  iVar1 = _stricmp(pcVar2,"DST_COLOR");
                  if (iVar1 == 0) {
                    iVar1 = 5;
                  }
                  else {
                    pcVar2 = _Str1;
                    if (0xf < *(uint *)(in_ECX + 0x18)) {
                      pcVar2 = *(char **)_Str1;
                    }
                    iVar1 = _stricmp(pcVar2,"ONE_MINUS_DST_COLOR");
                    if (iVar1 == 0) {
                      iVar1 = 6;
                    }
                    else {
                      if (0xf < *(uint *)(in_ECX + 0x18)) {
                        _Str1 = *(char **)_Str1;
                      }
                      iVar1 = _stricmp(_Str1,"SRC_ALPHA_SATURATE");
                      iVar1 = (-(uint)(iVar1 != 0) & 0xfffffff5) + 0xb;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


