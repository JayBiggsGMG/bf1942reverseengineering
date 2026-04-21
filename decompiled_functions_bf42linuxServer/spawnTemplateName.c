// Original: spawnTemplateName
// Cleaned: spawnTemplateName
// Address: 0x08065510


/* dice::bf::Game::spawnTemplateName(int, std::string const&) */

undefined4 __thiscall dice::bf::Game::spawnTemplateName(Game *this,int param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [4];
  
  iVar2 = (**(code **)(*(int *)this + 0x24))(this,param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    std::string::string((string *)local_1c,param_2);
    std::string::assign((string *)(iVar2 + 0x60));
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
    uVar3 = 1;
  }
  return uVar3;
}

