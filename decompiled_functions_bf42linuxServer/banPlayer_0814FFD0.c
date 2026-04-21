// Original: banPlayer
// Cleaned: banPlayer
// Address: 0x0814FFD0


/* dice::bf::GameServer::banPlayer(int, std::string const&) */

void __thiscall dice::bf::GameServer::banPlayer(GameServer *this,int param_1,string *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 *local_2c [7];
  
  iVar3 = getClient((int)this);
  if (iVar3 != 0) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_2c[0] = &DAT_0871273c;
    cVar2 = (**(code **)(**(int **)(this + 0x18c) + 0x90))
                      (*(undefined4 *)(this + 0x18c),*(undefined4 *)(iVar3 + 0x94),local_2c,1);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)this + 0x35c))(this,local_2c,param_2,extraout_ECX);
    }
    (**(code **)(*(int *)this + 0x334))(this,param_1,1,local_2c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

