/*
 * Program: Battlefield 1942
 * Function: _gcd_disconnect_all
 * Entry: 002685d0
 * Naming: semantic
 */


void _gcd_disconnect_all(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_002693dc();
  if (iVar2 != 0) {
    while (piVar1 = *(int **)(iVar2 + 8), piVar1 != (int *)0x0) {
      FUN_00269004(iVar2,*piVar1);
      FUN_00269470(piVar1,iVar2 + 4);
      if (*(void **)(*piVar1 + 0x48) != (void *)0x0) {
        _free(*(void **)(*piVar1 + 0x48));
      }
      _free((void *)*piVar1);
      _free(piVar1);
    }
  }
  return;
}


