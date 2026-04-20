// Original: send
// Cleaned: send
// Address: 0x08445D90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::network::UDPSocket::send(unsigned char const*, int) */

ssize_t __thiscall
dice::network::UDPSocket::send(UDPSocket *this,int __fd,void *__buf,size_t __n,int __flags)

{
  sockaddr *__addr;
  ssize_t sVar1;
  int iVar2;
  
  if ((_DAT_086a3d60 <= *(float *)(this + 0x2c)) ||
     (iVar2 = rand(), (float)(iVar2 % 100) <= _DAT_086644ac * *(float *)(this + 0x2c))) {
    if (this[0x19] == (UDPSocket)0x0) {
      __addr = (sockaddr *)(this + 0x1a);
    }
    else {
      __addr = (sockaddr *)(this + 8);
    }
    sVar1 = sendto(*(int *)(this + 4),(void *)__fd,(size_t)__buf,0,__addr,0x10);
    if (sVar1 == -1) {
      showError();
    }
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  }
  return 1;
}

