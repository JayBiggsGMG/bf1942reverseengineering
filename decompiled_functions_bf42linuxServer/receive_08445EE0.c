// Original: receive
// Cleaned: receive
// Address: 0x08445EE0


/* dice::network::UDPSocket::receive(unsigned char*, int) */

ssize_t __thiscall dice::network::UDPSocket::receive(UDPSocket *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  
  sVar1 = recv(*(int *)(this + 4),param_1,param_2,0);
  if (sVar1 == -1) {
    showError();
    sVar1 = 0;
  }
  return sVar1;
}

