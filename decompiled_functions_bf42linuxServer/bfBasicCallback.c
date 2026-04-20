// Original: bfBasicCallback
// Cleaned: bfBasicCallback
// Address: 0x08056CD0


/* dice::bf::bfBasicCallback(void*, void*) */

void __thiscall dice::bf::bfBasicCallback(bf *this,void *param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  iVar2 = *(int *)(this + 8);
  if (game != 0) {
    matchmaking::ServerData::addData((ServerData *)(iVar2 + 0x1c),0,"gamename","bfield1942");
    Game::getVersionNumber((Game *)local_1c);
    *(undefined1 *)(local_1c[0] + *(int *)(local_1c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    matchmaking::ServerData::addData((ServerData *)(iVar2 + 0x1c),0,"gamever",local_1c[0]);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return;
}

