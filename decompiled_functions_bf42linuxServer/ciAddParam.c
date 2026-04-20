// Original: ciAddParam
// Cleaned: ciAddParam
// Address: 0x0810B950


undefined4 ciAddParam(char *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *__dest;
  
  pvVar2 = realloc(*(void **)(param_2 + 0x20),*(int *)(param_2 + 0x24) * 4 + 4);
  uVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_2 + 0x20) = pvVar2;
    sVar4 = strlen(param_1);
    __dest = malloc(sVar4 + 1);
    uVar3 = 0;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_1);
      iVar1 = *(int *)(param_2 + 0x24);
      *(char **)(*(int *)(param_2 + 0x20) + iVar1 * 4) = __dest;
      *(int *)(param_2 + 0x24) = iVar1 + 1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

