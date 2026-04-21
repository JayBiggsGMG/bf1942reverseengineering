// Original: init_incoming_socket
// Cleaned: incoming::socket
// Address: 0x08114B50


undefined4 init_incoming_socket(void)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_20;
  sockaddr local_1c;
  
  sock = socket(2,2,0x11);
  uVar2 = 0xffffffff;
  if (sock != -1) {
    get_sockaddrin(0,0,&local_1c,0);
    iVar1 = bind(sock,&local_1c,0x10);
    uVar2 = 0xffffffff;
    if (iVar1 != -1) {
      local_20 = 0x10;
      iVar1 = getsockname(sock,&local_1c,&local_20);
      uVar2 = 0xffffffff;
      if (iVar1 != -1) {
        uVar2 = 0;
        localport._0_1_ = local_1c.sa_data[0];
        localport._1_1_ = local_1c.sa_data[1];
      }
    }
  }
  return uVar2;
}

