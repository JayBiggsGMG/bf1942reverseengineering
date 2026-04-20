/*
 * Program: Battlefield 1942
 * Function: FUN_0034e794
 * Entry: 0034e794
 * Naming: address-based
 */


undefined4 * FUN_0034e794(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::mySky == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(dice::ref2::fx::mySky + 0xc);
    }
    puVar2 = (undefined4 *)(param_1 + 0xa4);
    *puVar2 = *(undefined4 *)(iVar1 + 0x70);
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


