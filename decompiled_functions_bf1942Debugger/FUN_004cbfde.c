/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbfde
 * Entry: 004cbfde
 * Naming: address-based
 */


void FUN_004cbfde(void)

{
  int iVar1;
  SOCKET *unaff_ESI;
  int local_8;
  
  FUN_004cbe85(*unaff_ESI,&local_8,0,0);
  if (local_8 != 0) {
    do {
      iVar1 = FUN_004cbc85(0x1000);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = recv(*unaff_ESI,(char *)(unaff_ESI[0x42] + unaff_ESI[0x43]),0x1000,0);
      if (iVar1 < 1) {
        WSAGetLastError();
        unaff_ESI[1] = 2;
        return;
      }
      unaff_ESI[0x43] = unaff_ESI[0x43] + iVar1;
      *(undefined1 *)(unaff_ESI[0x43] + unaff_ESI[0x42]) = 0;
      FUN_004cbe85(*unaff_ESI,&local_8,0,0);
    } while (local_8 != 0);
  }
  return;
}


