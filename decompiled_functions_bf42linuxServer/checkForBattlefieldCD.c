// Original: checkForBattlefieldCD
// Cleaned: checkForBattlefieldCD
// Address: 0x080C1B90


/* dice::bf::Setup::checkForBattlefieldCD() */

undefined1 __thiscall dice::bf::Setup::checkForBattlefieldCD(Setup *this)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int local_1c [4];
  
  std::string::string((string *)local_1c,(string *)(setup + 0x380));
  uVar3 = checkForBattlefieldCD(this,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar3;
}

