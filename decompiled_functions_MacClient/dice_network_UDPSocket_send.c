/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::send
 * Entry: 00273e00
 * Naming: semantic
 */


/* dice::network::UDPSocket::send(unsigned char const*, int) */

undefined8 __thiscall dice::network::UDPSocket::send(UDPSocket *this,uchar *param_1,int param_2)

{
  int iVar1;
  ssize_t sVar2;
  
  if ((99.9 <= *(float *)(this + 0x2c)) ||
     (iVar1 = _rand(),
     (float)((double)CONCAT44(0x43300000,iVar1 % 100 ^ 0x80000000) - 4503601774854144.0) <=
     *(float *)(this + 0x2c) * 100.0)) {
    if (this[0x19] == (UDPSocket)0x0) {
      iVar1 = 0x1a;
    }
    else {
      iVar1 = 8;
    }
    sVar2 = _sendto(*(int *)(this + 4),param_1,param_2,0,(sockaddr *)(this + iVar1),0x10);
    if (sVar2 == -1) {
      showError();
    }
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  }
  return 1;
}


