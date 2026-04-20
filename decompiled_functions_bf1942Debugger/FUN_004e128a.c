/*
 * Program: BF1942_r.exe
 * Function: FUN_004e128a
 * Entry: 004e128a
 * Naming: address-based
 */


void FUN_004e128a(void)

{
  char cVar1;
  int in_ECX;
  
  FUN_004e09e7(1,"Dedicated Server Authentication",in_ECX + -0x144);
  cVar1 = thunk_FUN_00492947();
  if (cVar1 != '\0') {
    thunk_FUN_00491fa2();
    FUN_004e09e7(1,"Dedicated Server Authentication",in_ECX + -0x144);
  }
  return;
}


