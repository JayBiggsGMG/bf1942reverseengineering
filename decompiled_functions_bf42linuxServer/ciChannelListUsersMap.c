// Original: ciChannelListUsersMap
// Cleaned: ciChannelListUsersMap
// Address: 0x081044D0


void ciChannelListUsersMap(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = realloc(*(void **)(param_2 + 8),*(int *)(param_2 + 4) * 4 + 4);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_2 + 8) = pvVar2;
    pvVar2 = realloc(*(void **)(param_2 + 0xc),*(int *)(param_2 + 4) * 4 + 4);
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_2 + 0xc) = pvVar2;
      iVar1 = *(int *)(param_2 + 4);
      *(int *)(*(int *)(param_2 + 8) + iVar1 * 4) = param_1;
      *(undefined4 *)((int)pvVar2 + iVar1 * 4) = *(undefined4 *)(param_1 + 0xb4);
      *(int *)(param_2 + 4) = iVar1 + 1;
    }
  }
  return;
}

