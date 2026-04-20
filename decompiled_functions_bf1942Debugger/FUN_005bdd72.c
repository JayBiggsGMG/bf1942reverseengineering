/*
 * Program: BF1942_r.exe
 * Function: FUN_005bdd72
 * Entry: 005bdd72
 * Naming: address-based
 */


void FUN_005bdd72(void)

{
  int iVar1;
  int *in_ECX;
  int *in_EDX;
  
  while( true ) {
    if (in_ECX == (int *)0x0) {
      return;
    }
    iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
    if (iVar1 == 0x9476) break;
    FUN_005bdd72();
    if (*in_EDX != 0) {
      return;
    }
    in_ECX = (int *)(**(code **)(*in_ECX + 0x78))();
  }
  *in_EDX = (int)in_ECX;
  return;
}


