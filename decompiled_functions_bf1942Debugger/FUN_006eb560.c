/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb560
 * Entry: 006eb560
 * Naming: address-based
 */


uint FUN_006eb560(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  
  piVar1 = *(int **)(in_ECX + 0x50);
  piVar2 = (int *)*piVar1;
  uVar3 = 0x9c;
  while (piVar2 != piVar1) {
    if (uVar3 < (uint)(piVar2[10] + piVar2[0xc])) {
      uVar3 = piVar2[10] + piVar2[0xc];
    }
    FUN_006e9b59();
  }
  return uVar3;
}


