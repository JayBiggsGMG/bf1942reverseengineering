/*
 * Program: BF1942_r.exe
 * Function: FUN_00521869
 * Entry: 00521869
 * Naming: address-based
 */


void FUN_00521869(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
  if ((iVar1 == 0x9481) && (in_ECX[0x1a] != 0)) {
    FUN_005c2ebd(0);
  }
  (**(code **)(*in_ECX + 0x78))();
  while (piVar2 = (int *)thunk_FUN_0042029c(), piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5);
    if (iVar1 == 0) {
      FUN_00521869();
    }
  }
  return;
}


