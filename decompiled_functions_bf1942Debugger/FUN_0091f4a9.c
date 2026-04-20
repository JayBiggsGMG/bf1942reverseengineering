/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f4a9
 * Entry: 0091f4a9
 * Naming: address-based
 */


void FUN_0091f4a9(void)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      cVar1 = FUN_0091e95e(uVar2);
      if (cVar1 != '\0') {
        FUN_0091f24c(uVar2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 4));
  }
  return;
}


