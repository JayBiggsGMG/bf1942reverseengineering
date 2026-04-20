// Original: gcd_disconnect_all
// Cleaned: disconnect::all
// Address: 0x08114630


void gcd_disconnect_all(undefined4 param_1)

{
  int *__ptr;
  int iVar1;
  int iVar2;
  int extraout_EAX;
  
  iVar2 = find_product(param_1);
  if (iVar2 != 0) {
    __ptr = *(int **)(iVar2 + 8);
    iVar1 = iVar2;
    while (__ptr != (int *)0x0) {
      send_disconnect_req(iVar2,*__ptr,iVar1,iVar1);
      remove_from_queue(__ptr,iVar2 + 4);
      if (*(void **)(*__ptr + 0x48) != (void *)0x0) {
        free(*(void **)(*__ptr + 0x48));
      }
      free((void *)*__ptr);
      free(__ptr);
      iVar1 = extraout_EAX;
      __ptr = *(int **)(iVar2 + 8);
    }
  }
  return;
}

