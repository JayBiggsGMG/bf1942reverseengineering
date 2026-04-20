/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0d91
 * Entry: 004d0d91
 * Naming: address-based
 */


void FUN_004d0d91(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *in_ECX;
  void *in_EDX;
  
  if (*in_ECX == in_ECX[1]) {
    iVar1 = in_ECX[1] + in_ECX[3];
    in_ECX[1] = iVar1;
    pvVar2 = realloc((void *)in_ECX[5],in_ECX[2] * iVar1);
    in_ECX[5] = (int)pvVar2;
  }
  *in_ECX = *in_ECX + 1;
  if (param_1 < *in_ECX + -1) {
    iVar1 = in_ECX[2];
    memmove((void *)((param_1 + 1) * iVar1 + in_ECX[5]),(void *)(iVar1 * param_1 + in_ECX[5]),
            ((*in_ECX - param_1) + -1) * iVar1);
  }
  memcpy((void *)(in_ECX[2] * param_1 + in_ECX[5]),in_EDX,in_ECX[2]);
  return;
}


