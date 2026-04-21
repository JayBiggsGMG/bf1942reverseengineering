/*
 * Program: Battlefield 1942
 * Function: _gcd_disconnect_user
 * Entry: 0026852c
 * Naming: semantic
 */


void _gcd_disconnect_user(undefined8 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_002693dc();
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 4);
    do {
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return;
      }
    } while (*(int *)*piVar2 != param_2);
    FUN_00269004(iVar1);
    FUN_00269470(piVar2,iVar1 + 4);
    if (*(void **)(*piVar2 + 0x48) != (void *)0x0) {
      _free(*(void **)(*piVar2 + 0x48));
    }
    _free((void *)*piVar2);
    _free(piVar2);
  }
  return;
}


