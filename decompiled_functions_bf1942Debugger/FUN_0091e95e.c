/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e95e
 * Entry: 0091e95e
 * Naming: address-based
 */


undefined4 FUN_0091e95e(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + param_1 * 4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == 0) {
      if ((*(char *)(in_ECX + 0x90) == '\0') || (cVar2 = FUN_0091e5ca(param_1), cVar2 != '\0')) {
        return 1;
      }
    }
    else if ((iVar1 == 1) && (0.0 <= *(float *)(in_ECX + 0x88))) {
      return 1;
    }
  }
  return 0;
}


