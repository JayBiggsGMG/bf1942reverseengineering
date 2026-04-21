// Original: banPlayerKey
// Cleaned: banPlayerKey
// Address: 0x081500E0


/* dice::bf::GameServer::banPlayerKey(int, std::string const&) */

void __thiscall dice::bf::GameServer::banPlayerKey(GameServer *this,int param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  allocator *paVar4;
  allocator local_3c [16];
  int local_2c [7];
  
  if (*(char *)(setup + 0x2a8) != '\0') {
    iVar2 = getClient((int)this);
    if (iVar2 != 0) {
      paVar4 = local_3c;
      pcVar3 = (char *)gcd_getkeyhash(0x21d,param_1,paVar4,iVar2);
      std::string::string((string *)local_2c,pcVar3,paVar4);
      (**(code **)(*(int *)this + 0x374))(this,(string *)local_2c,param_2);
      (**(code **)(*(int *)this + 0x334))(this,param_1,1);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
  }
  return;
}

