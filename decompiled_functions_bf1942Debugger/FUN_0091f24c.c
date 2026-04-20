/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f24c
 * Entry: 0091f24c
 * Naming: address-based
 */


void FUN_0091f24c(int param_1)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(*(int *)(in_ECX + 0x2c) + param_1 * 4) != 0) {
    FUN_0091ea27(param_1);
    fVar2 = (float10)FUN_0091e54b(param_1);
    if (fVar2 <= (float10)0.0) {
      FUN_0091e2a4(param_1);
    }
    else {
      if ((((*(char *)(in_ECX + 0x58) != '\0') ||
           (*(char *)(*(int *)(*(int *)(in_ECX + 0x2c) + param_1 * 4) + 0xc) != '\0')) ||
          (*(char *)(in_ECX + 0x90) != '\0')) ||
         (*(char *)(param_1 + *(int *)(in_ECX + 0x3c)) == '\0')) {
        FUN_0091e33a(param_1);
        *(undefined1 *)(in_ECX + 0x5a) = 1;
      }
      FUN_0091e3bb(param_1,(float)fVar2);
    }
    cVar1 = FUN_0091e8dc(param_1);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x4c)) = 1;
    }
  }
  return;
}


