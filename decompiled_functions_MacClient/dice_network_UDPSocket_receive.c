/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::receive
 * Entry: 00273fd8
 * Naming: semantic
 */


/* dice::network::UDPSocket::receive(unsigned char*, int) */

ssize_t __thiscall dice::network::UDPSocket::receive(UDPSocket *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  
  sVar1 = _recv(*(int *)(this + 4),param_1,param_2,0);
  if (sVar1 == -1) {
    showError();
    sVar1 = 0;
  }
  return sVar1;
}


