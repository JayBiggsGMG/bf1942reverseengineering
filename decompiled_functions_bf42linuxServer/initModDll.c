// Original: initModDll
// Cleaned: initModDll
// Address: 0x080C51C0


/* dice::bf::Setup::initModDll() */

undefined4 __thiscall dice::bf::Setup::initModDll(Setup *this)

{
  int *piVar1;
  int iVar2;
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_3c,(string *)(this + 0x380));
  getGameIdFromModId(local_2c,this,(string *)local_3c);
  std::string::assign((string *)(this + 0x3e4));
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return 1;
}

