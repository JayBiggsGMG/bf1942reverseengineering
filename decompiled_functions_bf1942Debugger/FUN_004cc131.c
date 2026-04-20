/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc131
 * Entry: 004cc131
 * Naming: address-based
 */


undefined4 FUN_004cc131(char *param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined4 uVar3;
  char cVar4;
  size_t _Size;
  int unaff_ESI;
  size_t _Size_00;
  size_t local_c;
  char *local_8;
  char *local_4;
  
  _Size_00 = 0;
  _Size = 0;
  local_8 = (char *)0x0;
  local_4 = (char *)0x0;
  local_c = 0;
  if ((param_1 == (char *)0x0) || (pcVar1 = param_1, *param_1 == '\0')) {
    uVar3 = 0;
  }
  else {
    do {
      if (*pcVar1 == '!') {
        local_8 = pcVar1 + 1;
        cVar4 = *local_8;
        pcVar1 = local_8;
        if (cVar4 == '\0') break;
        do {
          pcVar1 = pcVar1 + 1;
          if (cVar4 == '@') {
            local_4 = pcVar1;
            if (*pcVar1 == '\0') goto LAB_004cc197;
            do {
              pcVar1 = pcVar1 + 1;
              local_c = local_c + 1;
            } while (*pcVar1 != '\0');
          }
          else {
            _Size = _Size + 1;
          }
          cVar4 = *pcVar1;
        } while (cVar4 != '\0');
      }
      else {
        pcVar1 = pcVar1 + 1;
        _Size_00 = _Size_00 + 1;
      }
    } while (*pcVar1 != '\0');
LAB_004cc197:
    if (_Size_00 == 0) {
      *(undefined4 *)(unaff_ESI + 8) = 0;
    }
    else {
      pvVar2 = malloc(_Size_00 + 1);
      *(void **)(unaff_ESI + 8) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,param_1,_Size_00);
        *(undefined1 *)(_Size_00 + *(int *)(unaff_ESI + 8)) = 0;
      }
    }
    if (_Size == 0) {
      *(undefined4 *)(unaff_ESI + 0xc) = 0;
    }
    else {
      pvVar2 = malloc(_Size + 1);
      *(void **)(unaff_ESI + 0xc) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,local_8,_Size);
        *(undefined1 *)(_Size + *(int *)(unaff_ESI + 0xc)) = 0;
      }
    }
    if (local_c == 0) {
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
    }
    else {
      pvVar2 = malloc(local_c + 1);
      *(void **)(unaff_ESI + 0x10) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,local_4,local_c);
        *(undefined1 *)(local_c + *(int *)(unaff_ESI + 0x10)) = 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


