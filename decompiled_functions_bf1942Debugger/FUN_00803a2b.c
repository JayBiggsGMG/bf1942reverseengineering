/*
 * Program: BF1942_r.exe
 * Function: FUN_00803a2b
 * Entry: 00803a2b
 * Naming: address-based
 */


void FUN_00803a2b(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x2c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[10];
    FUN_008034ec(0,0);
    FUN_00803415(iVar3 + 0x130);
    FUN_008034ec(0,0);
    FUN_0082aae4();
    FUN_008035a1(0,0);
    FUN_007ff80b();
    piVar1 = *(int **)(in_ECX + 0x2c);
  }
  return;
}


