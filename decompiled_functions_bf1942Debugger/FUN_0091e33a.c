/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e33a
 * Entry: 0091e33a
 * Naming: address-based
 */


void FUN_0091e33a(int param_1)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 * 4 + *(int *)(in_ECX + 0x2c));
  if ((iVar1 != 0) &&
     ((pcVar2 = (char *)(*(int *)(in_ECX + 0x3c) + param_1), *pcVar2 == '\0' ||
      (*(char *)(iVar1 + 0xc) == '\0')))) {
    *pcVar2 = '\x01';
    pcVar2 = (char *)(*(int *)(in_ECX + 0x4c) + param_1);
    if ((*pcVar2 == '\0') ||
       ((*(char *)(*(int *)(param_1 * 4 + *(int *)(in_ECX + 0x2c)) + 0xc) != '\0' &&
        (*(float *)(in_ECX + 0x88) < 0.0)))) {
      *pcVar2 = '\x01';
      FUN_00910aa5();
      FUN_009125d3();
      FUN_009126c2();
    }
  }
  return;
}


