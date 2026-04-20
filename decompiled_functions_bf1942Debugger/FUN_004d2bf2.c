/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2bf2
 * Entry: 004d2bf2
 * Naming: address-based
 */


undefined4 FUN_004d2bf2(size_t param_1)

{
  int iVar1;
  int *in_ECX;
  char *in_EDX;
  int iVar2;
  
  if (((in_ECX != (int *)0x0) && (in_EDX != (char *)0x0)) && (-1 < (int)param_1)) {
    if (param_1 == 0) {
      param_1 = strlen(in_EDX);
    }
    iVar2 = in_ECX[3] + param_1;
    do {
      if (iVar2 < in_ECX[2]) {
        memcpy((void *)(in_ECX[1] + in_ECX[3]),in_EDX,param_1);
        in_ECX[3] = iVar2;
        *(undefined1 *)(iVar2 + in_ECX[1]) = 0;
        return 1;
      }
      if (in_ECX[6] != 0) {
        *(undefined4 *)(*in_ECX + 0xbc) = 1;
        *(undefined4 *)(*in_ECX + 0x30) = 2;
        return 0;
      }
      iVar1 = FUN_004d2b01(in_ECX[5]);
    } while (iVar1 != 0);
    *(undefined4 *)(*in_ECX + 0xbc) = 1;
    *(undefined4 *)(*in_ECX + 0x30) = 1;
  }
  return 0;
}


