// Original: getFullVersion
// Cleaned: getFullVersion
// Address: 0x080674B0


/* dice::bf::Game::getFullVersion() */

Game * __thiscall dice::bf::Game::getFullVersion(Game *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  getVersionNumber((Game *)local_1c);
  std::operator+((char *)this,(string *)"BF1942 ");
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return this;
}

