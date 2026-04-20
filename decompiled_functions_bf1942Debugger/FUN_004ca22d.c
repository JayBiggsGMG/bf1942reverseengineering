/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca22d
 * Entry: 004ca22d
 * Naming: address-based
 */


void FUN_004ca22d(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int in_EDX;
  int iVar4;
  undefined4 local_3c;
  int local_38;
  void *local_34;
  void *local_30;
  int local_2c;
  undefined4 local_24 [3];
  int local_18;
  size_t local_10;
  void *local_c;
  void *local_8;
  
  if (*(int *)(in_EDX + 0x24) == 4) {
    memset(local_24,0,0xc);
    local_24[0] = 0;
    iVar2 = FUN_004c7adc(1,local_24);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
      iVar1 = *(int *)(iVar2 + 0x1c);
      local_10 = strlen(*(char **)(*(int *)(in_EDX + 0x20) + 4));
      local_10 = local_10 + 1;
      local_8 = malloc(local_10);
      if (local_8 != (void *)0x0) {
        memcpy(local_8,*(void **)(*(int *)(in_EDX + 0x20) + 4),local_10);
        local_18 = atoi(*(char **)(*(int *)(in_EDX + 0x20) + 8));
        local_10 = strlen(*(char **)(*(int *)(in_EDX + 0x20) + 0xc));
        local_10 = local_10 + 1;
        local_c = malloc(local_10);
        if (local_c == (void *)0x0) {
          free(local_8);
        }
        else {
          memcpy(local_c,*(void **)(*(int *)(in_EDX + 0x20) + 0xc),local_10);
          iVar4 = *(int *)(iVar1 + 4);
          local_34 = local_8;
          local_30 = local_c;
          local_2c = local_18;
          local_3c = 1;
          local_38 = iVar4;
          FUN_004caf00(*(undefined4 *)(iVar2 + 0x10),&local_3c,*(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(iVar2 + 0x20),0,0x18);
          pvVar3 = realloc(*(void **)(iVar1 + 8),*(int *)(iVar1 + 4) * 4 + 4);
          if (pvVar3 != (void *)0x0) {
            *(void **)(iVar1 + 8) = pvVar3;
            iVar4 = iVar4 * 4;
            *(void **)(iVar4 + (int)pvVar3) = local_8;
            pvVar3 = realloc(*(void **)(iVar1 + 0xc),*(int *)(iVar1 + 4) * 4 + 4);
            if (pvVar3 != (void *)0x0) {
              *(void **)(iVar1 + 0xc) = pvVar3;
              *(int *)(iVar4 + (int)pvVar3) = local_18;
              pvVar3 = realloc(*(void **)(iVar1 + 0x10),*(int *)(iVar1 + 4) * 4 + 4);
              if (pvVar3 != (void *)0x0) {
                *(void **)(iVar1 + 0x10) = pvVar3;
                *(void **)(iVar4 + (int)pvVar3) = local_c;
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
                return;
              }
            }
          }
          free(local_8);
          free(local_c);
        }
      }
    }
  }
  return;
}


