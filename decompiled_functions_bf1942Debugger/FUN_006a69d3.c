/*
 * Program: BF1942_r.exe
 * Function: FUN_006a69d3
 * Entry: 006a69d3
 * Naming: address-based
 */


undefined4 FUN_006a69d3(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x6c) == '\0') {
    uVar3 = 9;
  }
  else {
    FUN_00642e08();
    piVar1 = *(int **)(in_ECX + 0xc);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      FUN_007312b3(*(undefined4 *)(in_ECX + 0x5c));
      FUN_006a61f3();
      piVar1 = *(int **)(in_ECX + 0xc);
    }
    FUN_00642e15();
    uVar3 = 0;
  }
  return uVar3;
}


