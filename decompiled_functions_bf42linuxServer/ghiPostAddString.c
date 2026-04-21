// Original: ghiPostAddString
// Cleaned: ghiPostAddString
// Address: 0x080F9100


undefined4 ghiPostAddString(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  void *__ptr;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  void **ppvVar6;
  size_t local_40;
  void *local_3c [2];
  char *local_34;
  size_t local_30;
  undefined4 local_2c;
  size_t local_28;
  
  __ptr = (void *)goastrdup(param_2);
  __s = (char *)goastrdup(param_3);
  if ((__ptr == (void *)0x0) || (__s == (char *)0x0)) {
    free(__ptr);
    free(__s);
    uVar4 = 0;
  }
  else {
    ppvVar6 = local_3c;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *ppvVar6 = (void *)0x0;
      ppvVar6 = ppvVar6 + 1;
    }
    local_3c[0] = (void *)0x0;
    local_3c[1] = __ptr;
    local_34 = __s;
    sVar2 = strlen(__s);
    local_2c = 0;
    local_30 = sVar2;
    local_40 = strspn(__s,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*");
    if (local_40 != sVar2) {
      local_40 = 0;
      local_2c = 1;
      iVar5 = 0;
      cVar1 = *__s;
      while (local_28 = local_40, cVar1 != '\0') {
        pcVar3 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*",
                        (int)cVar1);
        if ((pcVar3 == (char *)0x0) && (cVar1 != ' ')) {
          local_40 = local_40 + 1;
        }
        iVar5 = iVar5 + 1;
        cVar1 = __s[iVar5];
      }
    }
    ArrayAppend(*param_1,local_3c,local_40,local_40);
    uVar4 = 1;
  }
  return uVar4;
}

