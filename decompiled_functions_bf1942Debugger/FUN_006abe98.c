/*
 * Program: BF1942_r.exe
 * Function: FUN_006abe98
 * Entry: 006abe98
 * Naming: address-based
 */


void FUN_006abe98(void)

{
  uint uVar1;
  uint *in_ECX;
  uint *in_EDX;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  if ((in_ECX != in_EDX) && (puVar4 = in_ECX + 1, puVar4 != in_EDX)) {
    puVar5 = in_ECX + 2;
    do {
      uVar1 = *puVar4;
      if (uVar1 < *in_ECX) {
LAB_006abed0:
        FUN_006abcde(puVar5);
      }
      else {
        puVar3 = puVar5 + -2;
        if (uVar1 < puVar5[-2]) {
          do {
            puVar2 = puVar3;
            puVar3 = puVar2 + -1;
          } while (uVar1 < *puVar3);
          if (puVar2 != puVar4) goto LAB_006abed0;
        }
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != in_EDX);
  }
  return;
}


