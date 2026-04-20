/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::receiveFrom
 * Entry: 00274020
 * Naming: semantic
 */


/* dice::network::UDPSocket::receiveFrom(unsigned char*, int) */

ssize_t __thiscall dice::network::UDPSocket::receiveFrom(UDPSocket *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  socklen_t local_20 [8];
  
  local_20[0] = 0x10;
  sVar1 = _recvfrom(*(int *)(this + 4),param_1,param_2,0,(sockaddr *)(this + 0x1a),local_20);
  if (sVar1 == -1) {
    showError();
    sVar1 = 0;
  }
  return sVar1;
}


