// Original: ciParseUser
// Cleaned: ciParseUser
// Address: 0x0810B7E0


undefined4 ciParseUser(char *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  char *pcVar4;
  size_t __n;
  size_t local_20;
  size_t local_1c;
  char *local_18;
  char *local_14;
  
  __n = 0;
  local_14 = (char *)0x0;
  local_18 = (char *)0x0;
  local_1c = 0;
  local_20 = 0;
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, pcVar4 = param_1, cVar1 == '\0')) {
    uVar2 = 0;
  }
  else {
    do {
      if (cVar1 == '!') {
        local_14 = pcVar4 + 1;
        cVar1 = *local_14;
        pcVar4 = local_14;
        if (cVar1 != '\0') goto LAB_0810b910;
        break;
      }
      pcVar4 = pcVar4 + 1;
      __n = __n + 1;
      cVar1 = *pcVar4;
    } while (cVar1 != '\0');
LAB_0810b833:
    if (__n == 0) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      pvVar3 = malloc(__n + 1);
      *(void **)(param_2 + 8) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,param_1,__n);
        *(undefined1 *)(__n + *(int *)(param_2 + 8)) = 0;
      }
    }
    if (local_1c == 0) {
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    else {
      pvVar3 = malloc(local_1c + 1);
      *(void **)(param_2 + 0xc) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,local_14,local_1c);
        *(undefined1 *)(local_1c + *(int *)(param_2 + 0xc)) = 0;
      }
    }
    if (local_20 == 0) {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    else {
      pvVar3 = malloc(local_20 + 1);
      *(void **)(param_2 + 0x10) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,local_18,local_20);
        *(undefined1 *)(local_20 + *(int *)(param_2 + 0x10)) = 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
LAB_0810b910:
  if (cVar1 != '@') goto code_r0x0810b914;
  local_18 = pcVar4 + 1;
  cVar1 = *local_18;
  pcVar4 = local_18;
  while (cVar1 != '\0') {
    pcVar4 = pcVar4 + 1;
    local_20 = local_20 + 1;
    cVar1 = *pcVar4;
  }
  goto LAB_0810b833;
code_r0x0810b914:
  pcVar4 = pcVar4 + 1;
  local_1c = local_1c + 1;
  cVar1 = *pcVar4;
  if (cVar1 == '\0') goto LAB_0810b833;
  goto LAB_0810b910;
}

