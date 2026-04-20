// Original: close
// Cleaned: close
// Address: 0x08445D50


/* dice::network::UDPSocket::close() */

int __thiscall dice::network::UDPSocket::close(UDPSocket *this,int __fd)

{
  int __fd_00;
  
  __fd_00 = *(int *)(this + 4);
  if (__fd_00 != -1) {
    __fd_00 = ::close(__fd_00);
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  return __fd_00;
}

