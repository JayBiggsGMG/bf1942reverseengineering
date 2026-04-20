/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0fd1
 * Entry: 004d0fd1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d0fd1(void)

{
  int iVar1;
  int *in_ECX;
  
  if ((((in_ECX != (int *)0x0) && (*in_ECX != 0)) && (-1 < in_ECX[1])) && (in_ECX[1] < DAT_00c24f08)
     ) {
    FUN_004d1e81();
    free((void *)in_ECX[4]);
    free((void *)in_ECX[5]);
    free((void *)in_ECX[8]);
    free((void *)in_ECX[9]);
    free((void *)in_ECX[0x32]);
    if ((FILE *)in_ECX[10] != (FILE *)0x0) {
      fclose((FILE *)in_ECX[10]);
    }
    if (in_ECX[0x10] != 0xffffffff) {
      shutdown(in_ECX[0x10],2);
      closesocket(in_ECX[0x10]);
    }
    FUN_004d2bc7();
    FUN_004d2bc7();
    FUN_004d2bc7();
    if (in_ECX[0x40] != 0) {
      FUN_004d271f();
    }
    if (in_ECX[0x3f] != 0) {
      iVar1 = FUN_004d2177();
      if (iVar1 != 0) {
        FUN_004d217b();
        in_ECX[0x3f] = 0;
      }
    }
    *in_ECX = 0;
    _DAT_00c24f0c = _DAT_00c24f0c + -1;
    FUN_004d1e92();
    return 1;
  }
  return 0;
}


