/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c3c0
 * Entry: 0040ada8
 * Naming: address-based
 */


void thunk_FUN_0049c3c0(void)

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
    thunk_FUN_0049c3c0();
    if (*in_EDX != 0) {
      return;
    }
    in_ECX = (int *)(**(code **)(*in_ECX + 0x78))();
  }
  *in_EDX = (int)in_ECX;
  return;
}


