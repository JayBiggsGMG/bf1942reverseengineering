// Original: getVersionNumber
// Cleaned: getVersionNumber
// Address: 0x08067500


/* WARNING: Removing unreachable block (ram,0x08067567) */
/* WARNING: Removing unreachable block (ram,0x080675a0) */
/* dice::bf::Game::getVersionNumber() */

Game * __thiscall dice::bf::Game::getVersionNumber(Game *this)

{
  int *piVar1;
  int iVar2;
  int local_2c [7];
  
  ref2::formatString((ref2 *)this,"v%d.%d",1,6);
  ref2::formatString((ref2 *)local_2c,"v%d.%d%d",1,6,1);
  std::string::assign((string *)this);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this;
}

