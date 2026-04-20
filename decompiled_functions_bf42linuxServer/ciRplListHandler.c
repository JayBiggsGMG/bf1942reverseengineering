// Original: ciRplListHandler
// Cleaned: ciRplListHandler
// Address: 0x08108780


void __regparm2
ciRplListHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *__dest;
  undefined4 uVar5;
  void *__dest_00;
  void *pvVar6;
  undefined4 local_4c;
  int local_48;
  void *local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_4 + 0x24) == 4) {
    local_28 = 0;
    local_24 = 0;
    local_2c = 0;
    iVar3 = ciFindFilter(param_3,1,&local_2c,param_2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      iVar1 = *(int *)(iVar3 + 0x1c);
      sVar4 = strlen(*(char **)(*(int *)(param_4 + 0x20) + 4));
      __dest = malloc(sVar4 + 1);
      if (__dest != (void *)0x0) {
        memcpy(__dest,*(void **)(*(int *)(param_4 + 0x20) + 4),sVar4 + 1);
        uVar5 = __strtol_internal(*(undefined4 *)(*(int *)(param_4 + 0x20) + 8),0,10,0);
        sVar4 = strlen(*(char **)(*(int *)(param_4 + 0x20) + 0xc));
        __dest_00 = malloc(sVar4 + 1);
        if (__dest_00 != (void *)0x0) {
          memcpy(__dest_00,*(void **)(*(int *)(param_4 + 0x20) + 0xc),sVar4 + 1);
          local_4c = 1;
          iVar2 = *(int *)(iVar1 + 4);
          local_48 = iVar2;
          local_44 = __dest;
          local_40 = __dest_00;
          local_3c = uVar5;
          ciAddCallback_(param_3,0xe,*(undefined4 *)(iVar3 + 0x10),&local_4c,
                         *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x20),0,0x18);
          pvVar6 = realloc(*(void **)(iVar1 + 8),*(int *)(iVar1 + 4) * 4 + 4);
          if (pvVar6 != (void *)0x0) {
            *(void **)(iVar1 + 8) = pvVar6;
            *(void **)((int)pvVar6 + iVar2 * 4) = __dest;
            pvVar6 = realloc(*(void **)(iVar1 + 0xc),*(int *)(iVar1 + 4) * 4 + 4);
            if (pvVar6 != (void *)0x0) {
              *(void **)(iVar1 + 0xc) = pvVar6;
              *(undefined4 *)((int)pvVar6 + iVar2 * 4) = uVar5;
              pvVar6 = realloc(*(void **)(iVar1 + 0x10),*(int *)(iVar1 + 4) * 4 + 4);
              if (pvVar6 != (void *)0x0) {
                *(void **)(iVar1 + 0x10) = pvVar6;
                *(void **)((int)pvVar6 + iVar2 * 4) = __dest_00;
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
                return;
              }
            }
          }
          free(__dest);
          __dest = __dest_00;
        }
        free(__dest);
      }
    }
  }
  return;
}

