/*
 * Program: BF1942_r.exe
 * Function: FUN_005c01eb
 * Entry: 005c01eb
 * Naming: address-based
 */


void FUN_005c01eb(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  if ((int *)in_ECX[0x18] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x18] + 0xb8))(1);
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 0x24))(0xc42c,0xc42c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(3);
  }
  (**(code **)(*in_ECX + 0x78))();
  while( true ) {
    iVar2 = thunk_FUN_0042029c();
    if (iVar2 == 0) break;
    FUN_005c01eb();
  }
  return;
}


