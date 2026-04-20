// Original: addAddressToBanList
// Cleaned: addAddressToBanList
// Address: 0x081502A0


/* dice::bf::GameServer::addAddressToBanList(std::string const&) */

void __thiscall dice::bf::GameServer::addAddressToBanList(GameServer *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [4];
  
  std::string::string((string *)local_1c,"",local_2c);
  (**(code **)(*(int *)this + 0x35c))(this,param_1,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

