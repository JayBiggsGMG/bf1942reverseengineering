// Original: ciRplBanListHandler
// Cleaned: ciRplBanListHandler
// Address: 0x08108DE0


void ciRplBanListHandler(undefined4 param_1,int param_2)

{
  char *__s;
  int *piVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (2 < *(int *)(param_2 + 0x24)) {
    local_2c = 8;
    local_28 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 4);
    __s = *(char **)(*(int *)(param_2 + 0x20) + 8);
    local_24 = 0;
    iVar2 = ciFindFilter(param_1,1,&local_2c,local_28);
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x1c);
      pvVar3 = realloc((void *)piVar1[1],*piVar1 * 4 + 4);
      if (pvVar3 != (void *)0x0) {
        piVar1[1] = (int)pvVar3;
        sVar4 = strlen(__s);
        pvVar3 = malloc(sVar4 + 1);
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,__s,sVar4 + 1);
          iVar2 = *piVar1;
          *(void **)(piVar1[1] + iVar2 * 4) = pvVar3;
          *piVar1 = iVar2 + 1;
        }
      }
    }
  }
  return;
}

