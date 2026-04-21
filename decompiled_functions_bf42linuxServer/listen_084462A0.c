// Original: listen
// Cleaned: listen
// Address: 0x084462A0


/* dice::network::UDPSocket::listen(std::string, bool) */

int __thiscall dice::network::UDPSocket::listen(UDPSocket *this,int __fd,int __n)

{
  char cVar1;
  int iVar2;
  undefined4 local_30;
  sockaddr local_2c;
  
  *(undefined4 *)(this + 4) = 0;
  stringToAddress(this,(string *)__fd,(sockaddr_in *)&local_2c);
  iVar2 = socket(2,2,0x11);
  *(int *)(this + 4) = iVar2;
  if (iVar2 == -1) {
    return 0;
  }
  if (local_2c.sa_data._0_2_ != 0) {
    local_30 = 1;
    iVar2 = setsockopt(*(int *)(this + 4),1,2,&local_30,4);
    if (iVar2 == -1) goto LAB_08446343;
  }
  iVar2 = bind(*(int *)(this + 4),&local_2c,0x10);
  if ((iVar2 == 0) &&
     (cVar1 = (**(code **)(*(int *)this + 0x3c))(this,__n & 0xff,0,0), cVar1 != '\0')) {
    return 1;
  }
LAB_08446343:
  ::close(*(int *)(this + 4));
  return 0;
}

