// Original: banPlayer
// Cleaned: banPlayer
// Address: 0x0814FF70


/* dice::bf::GameServer::banPlayer(int) */

void __thiscall dice::bf::GameServer::banPlayer(GameServer *this,int param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [4];
  
  std::string::string((string *)local_1c,"",local_2c);
  (**(code **)(*(int *)this + 0x344))(this,param_1,(string *)local_1c);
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

