// Original: ciRplWhoisChannelsHandler
// Cleaned: ciRplWhoisChannelsHandler
// Address: 0x08108C30


void ciRplWhoisChannelsHandler(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  char *__dest;
  void *pvVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) == 3) {
    local_2c = 4;
    local_28 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 4);
    local_24 = 0;
    iVar3 = ciFindFilter(param_1,1,&local_2c,local_28);
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x1c);
      __s = strtok(*(char **)(*(int *)(param_2 + 0x20) + 8)," ");
      while (__s != (char *)0x0) {
        cVar2 = *__s;
        if (cVar2 == '-') {
          __s = __s + 1;
          cVar2 = *__s;
        }
        if ((cVar2 == '@') || (cVar2 == '+')) {
          __s = __s + 1;
        }
        sVar4 = strlen(__s);
        __dest = malloc(sVar4 + 1);
        if (__dest == (char *)0x0) {
          return;
        }
        strcpy(__dest,__s);
        pvVar5 = realloc(*(void **)(iVar3 + 0x10),*(int *)(iVar3 + 0xc) * 4 + 4);
        if (pvVar5 == (void *)0x0) {
          free(__dest);
          return;
        }
        *(void **)(iVar3 + 0x10) = pvVar5;
        iVar1 = *(int *)(iVar3 + 0xc);
        *(char **)((int)pvVar5 + iVar1 * 4) = __dest;
        *(int *)(iVar3 + 0xc) = iVar1 + 1;
        __s = strtok((char *)0x0," ");
      }
    }
  }
  return;
}

