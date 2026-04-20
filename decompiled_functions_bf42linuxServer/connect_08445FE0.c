// Original: connect
// Cleaned: connect
// Address: 0x08445FE0


/* dice::network::UDPSocket::connect(dice::network::ISocket::Address const&, bool) */

int dice::network::UDPSocket::connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  uint uVar1;
  
  uVar1 = create((UDPSocket *)__fd,false);
  *(undefined4 *)(__fd + 0x1a) = *(undefined4 *)__addr;
  *(undefined4 *)(__fd + 0x1e) = *(undefined4 *)(__addr->sa_data + 2);
  *(undefined4 *)(__fd + 0x22) = *(undefined4 *)(__addr->sa_data + 6);
  *(undefined4 *)(__fd + 0x26) = *(undefined4 *)(__addr->sa_data + 10);
  return uVar1 & 0xff;
}

