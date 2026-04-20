// Original: connect
// Cleaned: connect
// Address: 0x084459A0


/* dice::network::SocketManager::connect(std::string const&, bool) */

int dice::network::SocketManager::connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  char cVar1;
  UDPSocket *this;
  int iVar2;
  sockaddr local_3c;
  undefined1 local_2c;
  
  this = operator_new(0x34);
  UDPSocket::UDPSocket(this);
  local_3c.sa_family = 0;
  local_3c.sa_data[0] = '\0';
  local_3c.sa_data[1] = '\0';
  local_3c.sa_data[2] = '\0';
  local_3c.sa_data[3] = '\0';
  local_3c.sa_data[4] = '\0';
  local_3c.sa_data[5] = '\0';
  local_3c.sa_data[6] = '\0';
  local_3c.sa_data[7] = '\0';
  local_3c.sa_data[8] = '\0';
  local_3c.sa_data[9] = '\0';
  local_3c.sa_data[10] = '\0';
  local_3c.sa_data[0xb] = '\0';
  local_3c.sa_data[0xc] = '\0';
  local_3c.sa_data[0xd] = '\0';
  local_2c = 0x10;
  if (*(int *)(*(int *)__addr + -0xc) != 0) {
    iVar2 = (**(code **)(*(int *)this + 0x24))(this,__addr,&local_3c,0);
    if (iVar2 == 0) {
      iVar2 = UDPSocket::connect((int)this,&local_3c,__len & 0xff);
      cVar1 = (char)iVar2;
      goto LAB_084459ef;
    }
  }
  cVar1 = '\0';
LAB_084459ef:
  if (cVar1 == '\0') {
    if (this != (UDPSocket *)0x0) {
      (**(code **)(*(int *)this + 0x44))(this);
    }
    this = (UDPSocket *)0x0;
  }
  return (int)this;
}

