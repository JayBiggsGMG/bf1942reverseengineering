/*
 * Program: BF1942_r.exe
 * Function: FUN_00908d40
 * Entry: 00908d40
 * Naming: address-based
 */


void FUN_00908d40(void)

{
  int in_ECX;
  bool bVar1;
  
  do {
    bVar1 = *(int *)(in_ECX + 4) != in_ECX;
    in_ECX = *(int *)(in_ECX + 4);
  } while (bVar1);
  return;
}


