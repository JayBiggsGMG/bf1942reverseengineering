// Original: receiveFrom
// Cleaned: receiveFrom
// Address: 0x08445F20


/* dice::network::UDPSocket::receiveFrom(unsigned char*, int) */

ssize_t __thiscall dice::network::UDPSocket::receiveFrom(UDPSocket *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  socklen_t local_c;
  
  local_c = 0x10;
  sVar1 = recvfrom(*(int *)(this + 4),param_1,param_2,0,(sockaddr *)(this + 0x1a),&local_c);
  if (sVar1 == -1) {
    showError();
    sVar1 = 0;
  }
  return sVar1;
}

