/*
 * Program: BF1942_r.exe
 * Function: FUN_0063dba6
 * Entry: 0063dba6
 * Naming: address-based
 */


int FUN_0063dba6(void)

{
  float fVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x312) != '\0') {
    fVar1 = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28);
    if (*(int *)(in_ECX + 0x18) == 1) {
      FUN_006b9ff9(*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                   *(undefined4 *)(in_ECX + 0x28),fVar1);
    }
    else {
      FUN_006b9c83(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x30),
                   *(undefined4 *)(in_ECX + 0x28),fVar1);
    }
    FUN_006ba2e5(in_ECX + 0x3c);
    *(undefined1 *)(in_ECX + 0x312) = 0;
  }
  return in_ECX + 0x13c;
}


