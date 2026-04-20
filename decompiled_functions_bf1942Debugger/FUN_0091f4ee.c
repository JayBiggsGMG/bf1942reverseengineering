/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f4ee
 * Entry: 0091f4ee
 * Naming: address-based
 */


undefined2 FUN_0091f4ee(void)

{
  char cVar1;
  undefined2 uVar2;
  int in_ECX;
  
  if ((((*(char *)(in_ECX + 0x58) != '\0') || (*(char *)(in_ECX + 0x59) != '\0')) ||
      (*(char *)(in_ECX + 0x90) != '\0')) && (*(float *)(in_ECX + 0x88) < 0.0)) {
    return 1;
  }
  if (*(char *)(in_ECX + 0x91) == '\0') {
    return 0;
  }
  cVar1 = FUN_0091f2de();
  if (cVar1 != '\0') {
    return 1;
  }
  uVar2 = FUN_0091e4d9();
  return uVar2;
}


