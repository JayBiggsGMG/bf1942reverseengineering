/*
 * Program: BF1942_r.exe
 * Function: FUN_0063cfb8
 * Entry: 0063cfb8
 * Naming: address-based
 */


void FUN_0063cfb8(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (*(char *)((int)piVar1 + 0xa9) == '\0') {
    if (*(char *)(*piVar1 + 0xa9) == '\0') {
      piVar1 = (int *)FUN_00631c95();
    }
    else {
      while ((piVar1 = (int *)piVar1[1], *(char *)((int)piVar1 + 0xa9) == '\0' &&
             (*in_ECX == *piVar1))) {
        *in_ECX = (int)piVar1;
      }
      if (*(char *)((int)piVar1 + 0xa9) != '\0') {
        return;
      }
    }
  }
  else {
    piVar1 = (int *)piVar1[2];
  }
  *in_ECX = (int)piVar1;
  return;
}


