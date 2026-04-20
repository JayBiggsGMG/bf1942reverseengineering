// Original: gcd_disconnect_user
// Cleaned: disconnect::user
// Address: 0x081145A0


void gcd_disconnect_user(undefined4 param_1,int param_2)

{
  int *__ptr;
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = find_product(param_1);
  if (iVar1 != 0) {
    for (__ptr = *(int **)(iVar1 + 8); __ptr != (int *)0x0; __ptr = (int *)__ptr[1]) {
      if (*(int *)*__ptr == param_2) {
        send_disconnect_req(iVar1,(int *)*__ptr,extraout_ECX,extraout_ECX);
        remove_from_queue(__ptr,iVar1 + 4);
        if (*(void **)(*__ptr + 0x48) != (void *)0x0) {
          free(*(void **)(*__ptr + 0x48));
        }
        free((void *)*__ptr);
        free(__ptr);
        return;
      }
    }
  }
  return;
}

