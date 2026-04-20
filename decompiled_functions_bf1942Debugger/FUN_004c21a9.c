/*
 * Program: BF1942_r.exe
 * Function: FUN_004c21a9
 * Entry: 004c21a9
 * Naming: address-based
 */


void FUN_004c21a9(void)

{
  int *in_ECX;
  
  FUN_004c8126();
  if ((in_ECX[2] == 0) && ((code *)in_ECX[0xdc] != (code *)0x0)) {
    (*(code *)in_ECX[0xdc])(in_ECX[0xdf]);
  }
  if (*in_ECX != 0) {
    FUN_004cc074();
    FUN_004cc05b();
  }
  FUN_004cc878();
  FUN_004caeb9();
  FUN_004cbde0();
  free(in_ECX);
  WSACleanup();
  return;
}


