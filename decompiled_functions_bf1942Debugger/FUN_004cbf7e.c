/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbf7e
 * Entry: 004cbf7e
 * Naming: address-based
 */


void FUN_004cbf7e(void)

{
  SOCKET len;
  int iVar1;
  SOCKET *unaff_EDI;
  int local_8;
  
  if (0 < (int)unaff_EDI[0x46]) {
    while (FUN_004cbe85(*unaff_EDI,0,&local_8,0), local_8 != 0) {
      len = unaff_EDI[0x46];
      if (0x3ff < (int)len) {
        len = 0x400;
      }
      iVar1 = send(*unaff_EDI,(char *)unaff_EDI[0x45],len,0);
      if (iVar1 == 0) {
        return;
      }
      if (iVar1 == -1) {
        return;
      }
      FUN_004cbcbe();
      if ((int)unaff_EDI[0x46] < 1) {
        return;
      }
    }
  }
  return;
}


