/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd28f
 * Entry: 004cd28f
 * Naming: address-based
 */


int FUN_004cd28f(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xec) == 0) {
    *(undefined4 *)(in_ECX + 0xec) = 1;
    if (*(int *)(in_ECX + 0xc) == 0) {
      FUN_004d145b();
    }
    if (*(int *)(in_ECX + 0xc) == 1) {
      FUN_004d14d5();
    }
    if (*(int *)(in_ECX + 0xc) == 2) {
      FUN_004d15db();
    }
    if (*(int *)(in_ECX + 0xc) == 3) {
      FUN_004d16f2();
    }
    if (*(int *)(in_ECX + 0xc) == 4) {
      FUN_004d1743();
    }
    if (*(int *)(in_ECX + 0xc) == 5) {
      FUN_004d1817();
    }
    if (*(int *)(in_ECX + 0xc) == 6) {
      FUN_004d1b3a();
    }
    if (*(int *)(in_ECX + 0xc) == 7) {
      FUN_004d1d87();
    }
    if (*(int *)(in_ECX + 200) != 0) {
      FUN_004d110d();
    }
    iVar1 = *(int *)(in_ECX + 0xbc);
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xec) = 0;
    }
    else {
      FUN_004cd22e();
      if (*(FILE **)(in_ECX + 0x28) != (FILE *)0x0) {
        fclose(*(FILE **)(in_ECX + 0x28));
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      FUN_004d1300();
      FUN_004d0fd1();
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


