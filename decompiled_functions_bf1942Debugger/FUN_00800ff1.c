/*
 * Program: BF1942_r.exe
 * Function: FUN_00800ff1
 * Entry: 00800ff1
 * Naming: address-based
 */


undefined4 FUN_00800ff1(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x2c);
  *(undefined1 *)(in_ECX + 0x24) = 0;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_00830f8a();
    FUN_00831590(1);
    FUN_00831590(2);
    FUN_008315ac(1);
    FUN_008315ac(2);
    FUN_00830e21(1);
    FUN_00830e21(2);
    FUN_007ff80b();
    piVar1 = *(int **)(in_ECX + 0x2c);
  }
  return 1;
}


