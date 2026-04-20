/*
 * Program: BF1942_r.exe
 * Function: FUN_004caf00
 * Entry: 004caf00
 * Naming: address-based
 */


undefined4
FUN_004caf00(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            size_t param_6)

{
  int *_Memory;
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 in_EDX;
  code *pcVar5;
  void *_Src;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  
  memset(&local_20,0,0x18);
  local_1c = param_1;
  local_20 = in_EDX;
  local_18 = malloc(param_6);
  if (local_18 == (int *)0x0) {
    return 0;
  }
  memcpy(local_18,param_2,param_6);
  local_14 = param_3;
  local_10 = param_4;
  if (param_5 == (char *)0x0) {
    local_c = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_5);
    local_c = malloc(sVar1 + 1);
    if (local_c == (void *)0x0) {
      free(local_18);
      return 0;
    }
    memcpy(local_c,param_5,sVar1 + 1);
  }
  _Memory = local_18;
  switch(local_20) {
  case 0:
  case 1:
  case 0xc:
    if (*param_2 == 0) break;
    iVar2 = FUN_004c77ad();
    *_Memory = iVar2;
    goto LAB_004cafb9;
  case 2:
  case 3:
  case 6:
  case 9:
  case 0xb:
    if (*param_2 != 0) {
      iVar2 = FUN_004c77ad();
      *_Memory = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    goto LAB_004cb4e6;
  case 4:
  case 5:
  case 8:
    if (*param_2 != 0) {
      iVar2 = FUN_004c77ad();
      *_Memory = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    goto LAB_004cb501;
  case 7:
    if (*param_2 != 0) {
      iVar2 = FUN_004c77ad();
      *_Memory = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
LAB_004cb408:
      if (iVar2 == 0) goto LAB_004cb849;
    }
    goto LAB_004cb410;
  case 10:
    if (*param_2 != 0) {
      iVar2 = FUN_004c77ad();
      *_Memory = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[1] == 0) break;
    pvVar3 = malloc(0x1c);
    _Memory[1] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_004cb849;
    sVar1 = 0x1c;
    _Src = (void *)param_2[1];
    goto LAB_004cb08d;
  case 0xe:
    goto LAB_004cb627;
  case 0xf:
    if (param_2[2] == 0) {
      local_18[2] = 0;
    }
    else {
      pvVar3 = malloc(param_2[1] << 2);
      _Memory[2] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[1]) {
        do {
          if (*(int *)(param_2[2] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[2] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[2] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[2] + (int)param_5 * 4) == 0) goto LAB_004cb157;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[1]);
      }
    }
    if (param_2[3] == 0) {
      _Memory[3] = 0;
    }
    else {
      pvVar3 = malloc(param_2[1] << 2);
      _Memory[3] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[1]) {
        do {
          if (*(int *)(param_2[3] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[3] + (int)param_5 * 4) == 0) goto LAB_004cb1d7;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[1]);
      }
    }
    iVar2 = param_2[1];
    goto LAB_004cb0bd;
  case 0x10:
    goto LAB_004cb518;
  case 0x11:
  case 0x18:
  case 0x1b:
LAB_004cb501:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
LAB_004cb518:
    if (param_2[2] == 0) break;
    iVar2 = FUN_004c77ad();
    _Memory[2] = iVar2;
    goto LAB_004cafb9;
  case 0x12:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[2] == 0) break;
    pvVar3 = malloc(0x1c);
    _Memory[2] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_004cb849;
    sVar1 = 0x1c;
    _Src = (void *)param_2[2];
    goto LAB_004cb08d;
  case 0x13:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      goto LAB_004cb636;
    }
    goto LAB_004cb63e;
  case 0x14:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[3] == 0) {
      _Memory[3] = 0;
    }
    else {
      pvVar3 = malloc(param_2[2] << 2);
      _Memory[3] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[2]) {
        do {
          if (*(int *)(param_2[3] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[3] + (int)param_5 * 4) == 0) goto LAB_004cb2e3;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[2]);
      }
    }
    iVar2 = param_2[2];
LAB_004cb0bd:
    if (iVar2 < 1) break;
    sVar1 = iVar2 << 2;
    pvVar3 = malloc(sVar1);
    _Memory[4] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_004cb849;
    _Src = (void *)param_2[4];
    goto LAB_004cb08d;
  case 0x15:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[2] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[2] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[3] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[3] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[4] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[4] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[6] == 0) {
      _Memory[6] = 0;
    }
    else {
      pvVar3 = malloc(param_2[5] << 2);
      _Memory[6] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[5]) {
        do {
          if (*(int *)(param_2[6] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[6] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[6] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[6] + (int)param_5 * 4) == 0) goto LAB_004cb3cc;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[5]);
      }
    }
    break;
  case 0x16:
    goto LAB_004cb610;
  case 0x17:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[2] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[2] = iVar2;
      goto LAB_004cb408;
    }
LAB_004cb410:
    if (param_2[3] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[3] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[4] == 0) break;
    iVar2 = FUN_004c77ad();
    _Memory[4] = iVar2;
    goto LAB_004cafb9;
  case 0x19:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[3] == 0) {
      _Memory[3] = 0;
    }
    else {
      pvVar3 = malloc(param_2[2] << 2);
      _Memory[3] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[2]) {
        do {
          if (*(int *)(param_2[3] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[3] + (int)param_5 * 4) == 0) goto LAB_004cb4db;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[2]);
      }
    }
    break;
  case 0x1a:
LAB_004cb4e6:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
LAB_004cafb9:
      if (iVar2 == 0) {
LAB_004cb849:
        free(_Memory);
        free(local_c);
        return 0;
      }
    }
    break;
  case 0x1c:
    if (*param_2 != 0) {
      iVar2 = FUN_004c77ad();
      *_Memory = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[2] == 0) {
      _Memory[2] = 0;
    }
    else {
      pvVar3 = malloc(param_2[1] << 2);
      _Memory[2] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[1]) {
        do {
          if (*(int *)(param_2[2] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[2] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[2] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[2] + (int)param_5 * 4) == 0) goto LAB_004cb5f0;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[1]);
      }
    }
    if (param_2[1] < 1) break;
    sVar1 = param_2[1] << 2;
    pvVar3 = malloc(sVar1);
    _Memory[3] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_004cb849;
    _Src = (void *)param_2[3];
LAB_004cb08d:
    memcpy(pvVar3,_Src,sVar1);
    break;
  case 0x1d:
    if (*param_2 != 0) {
      iVar2 = FUN_004c77ad();
      *_Memory = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
LAB_004cb610:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
LAB_004cb627:
    if (param_2[2] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[2] = iVar2;
LAB_004cb636:
      if (iVar2 == 0) goto LAB_004cb849;
    }
LAB_004cb63e:
    if (param_2[3] == 0) break;
    iVar2 = FUN_004c77ad();
    _Memory[3] = iVar2;
    goto LAB_004cafb9;
  case 0x1e:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[3] == 0) {
      _Memory[3] = 0;
    }
    else {
      pvVar3 = malloc(param_2[2] << 2);
      _Memory[3] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[2]) {
        do {
          if (*(int *)(param_2[3] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[3] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[3] + (int)param_5 * 4) == 0) goto LAB_004cb6f3;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[2]);
      }
    }
    if (param_2[4] == 0) {
      _Memory[4] = 0;
    }
    else {
      pvVar3 = malloc(param_2[2] << 2);
      _Memory[4] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[2]) {
        do {
          if (*(int *)(param_2[4] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[4] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[4] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[4] + (int)param_5 * 4) == 0) goto LAB_004cb770;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[2]);
      }
    }
    break;
  case 0x1f:
    if (param_2[1] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[1] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[2] != 0) {
      iVar2 = FUN_004c77ad();
      _Memory[2] = iVar2;
      if (iVar2 == 0) goto LAB_004cb849;
    }
    if (param_2[4] == 0) {
      _Memory[4] = 0;
    }
    else {
      pvVar3 = malloc(param_2[3] << 2);
      _Memory[4] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[3]) {
        do {
          if (*(int *)(param_2[4] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[4] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[4] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[4] + (int)param_5 * 4) == 0) goto LAB_004cb82b;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[3]);
      }
    }
    if (param_2[5] == 0) {
      _Memory[5] = 0;
    }
    else {
      pvVar3 = malloc(param_2[3] << 2);
      _Memory[5] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004cb849;
      param_5 = (char *)0x0;
      if (0 < param_2[3]) {
        do {
          if (*(int *)(param_2[5] + (int)param_5 * 4) == 0) {
            *(undefined4 *)(_Memory[5] + (int)param_5 * 4) = 0;
          }
          else {
            uVar4 = FUN_004c77ad();
            *(undefined4 *)(_Memory[5] + (int)param_5 * 4) = uVar4;
            pcVar5 = free_exref;
            if (*(int *)(_Memory[5] + (int)param_5 * 4) == 0) goto LAB_004cb8b8;
          }
          param_5 = (char *)((int)param_5 + 1);
        } while ((int)param_5 < param_2[3]);
      }
    }
  }
  FUN_004d0f3c();
  return 1;
LAB_004cb82b:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[4] + (int)param_5 * 4));
  }
  goto LAB_004cb773;
LAB_004cb8b8:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[5] + (int)param_5 * 4));
  }
  iVar2 = _Memory[5];
  goto LAB_004cb8be;
LAB_004cb6f3:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[3] + (int)param_5 * 4));
  }
  goto LAB_004cb1da;
LAB_004cb770:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[4] + (int)param_5 * 4));
  }
LAB_004cb773:
  iVar2 = _Memory[4];
  goto LAB_004cb8be;
LAB_004cb5f0:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[2] + (int)param_5 * 4));
  }
  goto LAB_004cb15a;
LAB_004cb4db:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[3] + (int)param_5 * 4));
  }
  goto LAB_004cb1da;
LAB_004cb3cc:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[6] + (int)param_5 * 4));
  }
  iVar2 = _Memory[6];
  goto LAB_004cb8be;
LAB_004cb2e3:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[3] + (int)param_5 * 4));
  }
  goto LAB_004cb1da;
LAB_004cb157:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[2] + (int)param_5 * 4));
  }
LAB_004cb15a:
  iVar2 = _Memory[2];
  goto LAB_004cb8be;
LAB_004cb1d7:
  while (param_5 = (char *)((int)param_5 + -1), -1 < (int)param_5) {
    free(*(void **)(_Memory[3] + (int)param_5 * 4));
  }
LAB_004cb1da:
  iVar2 = _Memory[3];
LAB_004cb8be:
  (*pcVar5)(iVar2);
  (*pcVar5)(_Memory);
  (*pcVar5)(local_c);
  return 0;
}


