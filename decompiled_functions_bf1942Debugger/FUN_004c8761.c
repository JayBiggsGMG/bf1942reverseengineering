/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8761
 * Entry: 004c8761
 * Naming: address-based
 */


void * FUN_004c8761(int param_1)

{
  size_t _NewSize;
  char cVar1;
  void *pvVar2;
  char *in_ECX;
  char *pcVar3;
  int *in_EDX;
  int iVar4;
  int *_Dst;
  int iVar5;
  size_t local_14;
  int *local_10;
  void *local_c;
  int local_8;
  
  local_c = (void *)0x0;
  if (*in_ECX == '+') {
    local_8 = 1;
  }
  else {
    if (*in_ECX != '-') {
      return (void *)0x0;
    }
    local_8 = 0;
  }
  pcVar3 = in_ECX + 1;
  local_14 = 0;
  local_10 = in_EDX;
  do {
    iVar4 = 1;
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if ('n' < cVar1) break;
      if (cVar1 == 'n') {
        iVar5 = 8;
        goto LAB_004c8829;
      }
      if ('i' < cVar1) {
        if (cVar1 == 'k') {
          iVar5 = 6;
          goto LAB_004c8830;
        }
        if (cVar1 == 'l') {
          iVar5 = 3;
          goto LAB_004c8830;
        }
        if (cVar1 != 'm') goto LAB_004c8885;
        iVar5 = 7;
        goto LAB_004c8829;
      }
      if (cVar1 == 'i') {
        iVar5 = 2;
        goto LAB_004c8829;
      }
      if (cVar1 == '\0') {
        iVar4 = 0;
        iVar5 = 0;
        goto LAB_004c8830;
      }
      if (cVar1 == '+') {
        local_8 = 1;
      }
      else {
        if (cVar1 != '-') {
          iVar5 = iVar4;
          if (cVar1 == 'b') goto LAB_004c8830;
          goto LAB_004c8885;
        }
        local_8 = 0;
      }
    }
    if (cVar1 == 'o') {
      iVar5 = 10;
LAB_004c8830:
      _NewSize = local_14 + 0xc;
      pvVar2 = realloc(local_c,_NewSize);
      if (pvVar2 == (void *)0x0) {
        free(local_c);
        return (void *)0x0;
      }
      _Dst = (int *)(local_14 + (int)pvVar2);
      memset(_Dst,0,0xc);
      _Dst[1] = local_8;
      *_Dst = iVar5;
      local_14 = _NewSize;
      local_c = pvVar2;
      if (iVar4 != 0) {
        if (param_1 < 1) {
          _Dst[2] = 0;
        }
        else {
          iVar4 = *local_10;
          local_10 = local_10 + 1;
          param_1 = param_1 + -1;
          _Dst[2] = iVar4;
        }
      }
    }
    else {
      if (cVar1 == 'p') {
        iVar5 = 4;
LAB_004c8829:
        iVar4 = 0;
        goto LAB_004c8830;
      }
      if (cVar1 == 's') {
        iVar5 = 5;
        goto LAB_004c8829;
      }
      if (cVar1 == 't') {
        iVar5 = 9;
        goto LAB_004c8829;
      }
      if (cVar1 == 'u') {
        iVar5 = 0xc;
        goto LAB_004c8829;
      }
      if (cVar1 == 'v') {
        iVar5 = 0xb;
        goto LAB_004c8830;
      }
      if (cVar1 == 'w') {
        iVar5 = 0xd;
        goto LAB_004c8829;
      }
    }
LAB_004c8885:
    if (cVar1 == '\0') {
      return local_c;
    }
  } while( true );
}


