// Original: addLanguageRunTimeDirectory
// Cleaned: addLanguageRunTimeDirectory
// Address: 0x080D5D20


/* dice::bf::Setup::addLanguageRunTimeDirectory(std::string const&) */

void __thiscall dice::bf::Setup::addLanguageRunTimeDirectory(Setup *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  std::string::string((string *)local_1c,param_1);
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

