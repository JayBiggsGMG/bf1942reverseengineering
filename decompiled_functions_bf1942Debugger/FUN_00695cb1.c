/*
 * Program: BF1942_r.exe
 * Function: FUN_00695cb1
 * Entry: 00695cb1
 * Naming: address-based
 */


undefined4 FUN_00695cb1(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  while( true ) {
    if (in_ECX == (int *)0x0) {
      return 0;
    }
    piVar1 = (int *)(**(code **)(*in_ECX + 8))(0x10c8fe);
    if (piVar1 != (int *)0x0) break;
    piVar1 = (int *)(**(code **)(*in_ECX + 8))(0x7a128);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    in_ECX = (int *)(**(code **)(*piVar1 + 0x28))();
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
  return *puVar2;
}


