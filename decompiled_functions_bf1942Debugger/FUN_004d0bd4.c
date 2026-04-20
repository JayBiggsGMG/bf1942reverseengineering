/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0bd4
 * Entry: 004d0bd4
 * Naming: address-based
 */


void FUN_004d0bd4(void)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  if (in_EDX < *in_ECX + -1) {
    iVar1 = in_ECX[2];
    memmove((void *)(iVar1 * in_EDX + in_ECX[5]),(void *)((in_EDX + 1) * iVar1 + in_ECX[5]),
            ((*in_ECX - in_EDX) + -1) * iVar1);
  }
  *in_ECX = *in_ECX + -1;
  return;
}


