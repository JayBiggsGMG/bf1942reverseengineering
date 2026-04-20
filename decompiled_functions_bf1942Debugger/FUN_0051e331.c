/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e331
 * Entry: 0051e331
 * Naming: address-based
 */


void FUN_0051e331(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_00515c90(0,0);
  FUN_00515c90((*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8)) + 1,0);
  piVar1 = *(int **)(in_ECX + 0x18);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x24) + piVar2[4] * 4);
    *piVar1 = *piVar1 + 1;
    FUN_004da751();
    piVar1 = *(int **)(in_ECX + 0x18);
  }
  *(undefined1 *)(in_ECX + 0x30) = 1;
  return;
}


