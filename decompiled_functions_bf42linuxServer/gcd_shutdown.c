// Original: gcd_shutdown
// Cleaned: gcd::shutdown
// Address: 0x08114380


void gcd_shutdown(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < numproducts) {
    do {
      iVar2 = iVar1 + 1;
      gcd_disconnect_all((&products)[iVar1 * 4]);
      iVar1 = iVar2;
    } while (iVar2 < numproducts);
  }
  close(sock);
  sock = 0xffffffff;
  numproducts = 0;
  SocketShutDown();
  return;
}

