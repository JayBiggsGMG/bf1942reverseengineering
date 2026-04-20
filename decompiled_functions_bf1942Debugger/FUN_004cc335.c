/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc335
 * Entry: 004cc335
 * Naming: address-based
 */


undefined4 FUN_004cc335(char *param_1)

{
  int *in_EAX;
  size_t _Size;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  size_t local_14;
  size_t local_10;
  size_t local_c;
  size_t local_8;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_8 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    _Size = strlen(param_1);
    pvVar1 = malloc(_Size + 1);
    *in_EAX = (int)pvVar1;
    if (pvVar1 != (void *)0x0) {
      memcpy(pvVar1,param_1,_Size);
      *(undefined1 *)(_Size + *in_EAX) = 0;
      for (; (*param_1 == '\n' || (*param_1 == '\r')); param_1 = param_1 + 1) {
      }
      if (*param_1 == ':') {
        param_1 = param_1 + 1;
        in_EAX[1] = (int)param_1;
        cVar4 = *param_1;
        if (cVar4 != '\0') {
          if (cVar4 == ' ') goto LAB_004cc3c8;
          do {
            if (cVar4 == '\0') break;
            local_c = local_c + 1;
            param_1 = param_1 + 1;
            cVar4 = *param_1;
          } while (cVar4 != ' ');
        }
      }
      for (; *param_1 == ' '; param_1 = param_1 + 1) {
LAB_004cc3c8:
      }
      if (*param_1 != '\0') {
        in_EAX[5] = (int)param_1;
        cVar4 = *param_1;
        if (cVar4 == ' ') goto LAB_004cc3ea;
        do {
          if (cVar4 == '\0') break;
          local_10 = local_10 + 1;
          param_1 = param_1 + 1;
          cVar4 = *param_1;
        } while (cVar4 != ' ');
      }
      for (; *param_1 == ' '; param_1 = param_1 + 1) {
LAB_004cc3ea:
      }
      if ((*param_1 != ':') && (*param_1 != '\0')) {
        in_EAX[6] = (int)param_1;
        cVar4 = *param_1;
        if (cVar4 == ' ') goto LAB_004cc413;
        do {
          if (cVar4 == '\0') break;
          local_14 = local_14 + 1;
          param_1 = param_1 + 1;
          cVar4 = *param_1;
        } while (cVar4 != ' ');
      }
      for (; *param_1 == ' '; param_1 = param_1 + 1) {
LAB_004cc413:
      }
      if (*param_1 != '\0') {
        in_EAX[7] = (int)param_1;
        for (; *param_1 != '\0'; param_1 = param_1 + 1) {
          local_8 = local_8 + 1;
        }
      }
      if (local_c == 0) {
        in_EAX[1] = 0;
        in_EAX[2] = 0;
        in_EAX[3] = 0;
        in_EAX[4] = 0;
      }
      else {
        pvVar1 = (void *)in_EAX[1];
        pvVar2 = malloc(local_c + 1);
        in_EAX[1] = (int)pvVar2;
        if (pvVar2 != (void *)0x0) {
          memcpy(pvVar2,pvVar1,local_c);
          *(undefined1 *)(local_c + in_EAX[1]) = 0;
        }
        iVar3 = FUN_004cc131(in_EAX[1]);
        if (iVar3 == 0) {
          if ((void *)*in_EAX != (void *)0x0) {
            free((void *)*in_EAX);
            *in_EAX = 0;
          }
          if ((void *)in_EAX[1] == (void *)0x0) {
            return 0;
          }
          free((void *)in_EAX[1]);
          in_EAX[1] = 0;
          return 0;
        }
      }
      if ((local_14 == 0) && (local_8 == 0)) {
        in_EAX[8] = 0;
        in_EAX[9] = 0;
      }
      else {
        iVar3 = FUN_004cc290();
        if (iVar3 == 0) {
          if ((void *)*in_EAX != (void *)0x0) {
            free((void *)*in_EAX);
            *in_EAX = 0;
          }
          if ((void *)in_EAX[1] != (void *)0x0) {
            free((void *)in_EAX[1]);
            in_EAX[1] = 0;
          }
          if ((void *)in_EAX[2] != (void *)0x0) {
            free((void *)in_EAX[2]);
            in_EAX[2] = 0;
          }
          if ((void *)in_EAX[3] != (void *)0x0) {
            free((void *)in_EAX[3]);
            in_EAX[3] = 0;
          }
          if ((void *)in_EAX[4] == (void *)0x0) {
            return 0;
          }
          free((void *)in_EAX[4]);
          in_EAX[4] = 0;
          return 0;
        }
      }
      if (local_8 == 0) {
        in_EAX[7] = 0;
      }
      else {
        pvVar1 = (void *)in_EAX[7];
        pvVar2 = malloc(local_8 + 1);
        in_EAX[7] = (int)pvVar2;
        if (pvVar2 != (void *)0x0) {
          memcpy(pvVar2,pvVar1,local_8);
          *(undefined1 *)(local_8 + in_EAX[7]) = 0;
        }
      }
      if (local_10 == 0) {
        in_EAX[5] = 0;
      }
      else {
        pvVar1 = (void *)in_EAX[5];
        pvVar2 = malloc(local_10 + 1);
        in_EAX[5] = (int)pvVar2;
        if (pvVar2 != (void *)0x0) {
          memcpy(pvVar2,pvVar1,local_10);
          *(undefined1 *)(local_10 + in_EAX[5]) = 0;
        }
      }
      if (local_14 == 0) {
        in_EAX[6] = 0;
      }
      else {
        pvVar1 = (void *)in_EAX[6];
        pvVar2 = malloc(local_14 + 1);
        in_EAX[6] = (int)pvVar2;
        if (pvVar2 != (void *)0x0) {
          memcpy(pvVar2,pvVar1,local_14);
          *(undefined1 *)(local_14 + in_EAX[6]) = 0;
        }
      }
      return 1;
    }
  }
  return 0;
}


