// Original: enableRemoteAdmin
// Cleaned: enableRemoteAdmin
// Address: 0x08066C30


/* dice::bf::Game::enableRemoteAdmin(std::string const&) */

undefined4 __thiscall dice::bf::Game::enableRemoteAdmin(Game *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string *psVar4;
  int local_1c [4];
  
  if (*(uint *)(*(int *)param_1 + -0xc) < 9) {
    std::string::assign((string *)(this + 0x88));
    this[0x8c] = (Game)0x1;
    psVar4 = (string *)(setup + 0x364);
    std::string::string((string *)local_1c,param_1);
    std::string::assign(psVar4);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
    *(undefined1 *)(setup + 0x360) = 1;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

