// Original: create
// Cleaned: create
// Address: 0x08446020


/* dice::network::UDPSocket::create(bool) */

undefined4 __thiscall dice::network::UDPSocket::create(UDPSocket *this,bool param_1)

{
  char cVar1;
  int iVar2;
  sockaddr local_2c;
  
  local_2c.sa_family = 2;
  local_2c.sa_data[0] = '\0';
  local_2c.sa_data[1] = '\0';
  local_2c.sa_data[6] = '\0';
  local_2c.sa_data[7] = '\0';
  local_2c.sa_data[8] = '\0';
  local_2c.sa_data[9] = '\0';
  local_2c.sa_data[10] = '\0';
  local_2c.sa_data[0xb] = '\0';
  local_2c.sa_data[0xc] = '\0';
  local_2c.sa_data[0xd] = '\0';
  local_2c.sa_data[2] = '\0';
  local_2c.sa_data[3] = '\0';
  local_2c.sa_data[4] = '\0';
  local_2c.sa_data[5] = '\0';
  *(undefined4 *)(this + 0x1a) = 2;
  *(undefined4 *)(this + 0x1e) = 0;
  *(undefined4 *)(this + 0x22) = 0;
  *(undefined4 *)(this + 0x26) = 0;
  iVar2 = socket(2,2,0x11);
  *(int *)(this + 4) = iVar2;
  if (iVar2 != -1) {
    iVar2 = bind(*(int *)(this + 4),&local_2c,0x10);
    iVar2 = iVar2 + 1;
    if ((iVar2 != 0) &&
       (cVar1 = (**(code **)(*(int *)this + 0x3c))(this,param_1,iVar2,iVar2), cVar1 != '\0')) {
      return 1;
    }
    ::close(*(int *)(this + 4));
  }
  return 0;
}

