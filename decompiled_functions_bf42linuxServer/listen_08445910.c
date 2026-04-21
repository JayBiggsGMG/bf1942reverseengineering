// Original: listen
// Cleaned: listen
// Address: 0x08445910


/* dice::network::SocketManager::listen(std::string const&, bool) */

int __thiscall dice::network::SocketManager::listen(SocketManager *this,int __fd,int __n)

{
  uint *puVar1;
  UDPSocket *this_00;
  int iVar2;
  uint __n_00;
  string *this_01;
  string *psVar3;
  uint uVar4;
  string local_3c [16];
  int local_2c [7];
  
  __n_00 = __n & 0xff;
  this_00 = operator_new(0x34);
  UDPSocket::UDPSocket(this_00);
  this_01 = (string *)local_2c;
  std::string::string(this_01,(string *)__fd);
  psVar3 = local_3c;
  iVar2 = UDPSocket::listen(this_00,(int)this_01,__n_00);
  LOCK();
  puVar1 = (uint *)(local_2c[0] + -4);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 - 1;
  UNLOCK();
  if ((int)uVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    this_01 = psVar3;
    __n_00 = uVar4;
  }
  if ((char)iVar2 == '\0') {
    if (this_00 != (UDPSocket *)0x0) {
      (**(code **)(*(int *)this_00 + 0x44))(this_00,this_01,__n_00);
    }
    this_00 = (UDPSocket *)0x0;
  }
  return (int)this_00;
}

