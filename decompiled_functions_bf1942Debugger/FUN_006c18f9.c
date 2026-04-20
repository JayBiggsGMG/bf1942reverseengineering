/*
 * Program: BF1942_r.exe
 * Function: FUN_006c18f9
 * Entry: 006c18f9
 * Naming: address-based
 */


undefined4 FUN_006c18f9(void)

{
  int iVar1;
  WSADATA local_194;
  
  iVar1 = WSAStartup(0x101,&local_194);
  if (iVar1 == 0) {
    if (((char)local_194.wVersion == '\x01') && (local_194.wVersion._1_1_ == '\x01')) {
      return 1;
    }
    WSACleanup();
  }
  return 0;
}


