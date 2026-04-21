// Original: setIntroMoviePath
// Cleaned: setIntroMoviePath
// Address: 0x080D7280


/* dice::bf::Setup::setIntroMoviePath(std::string, std::string const&) */

void __thiscall dice::bf::Setup::setIntroMoviePath(undefined4 this,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  string local_16c [4];
  int local_168 [3];
  pair local_15c [16];
  string local_14c [4];
  int local_148 [3];
  int local_13c [4];
  int local_12c [71];
  
  std::string::string((string *)local_13c,param_2);
  std::string::string((string *)local_12c,param_3);
  std::string::string(local_14c,(string *)local_13c);
  std::string::string((string *)local_148,(string *)local_12c);
  std::string::string(local_16c,local_14c);
  std::string::string((string *)local_168,(string *)local_148);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  ::insert_unique(local_15c);
  LOCK();
  piVar1 = (int *)(local_168[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_168[0] + -0xc));
  }
  std::string::~string(local_16c);
  LOCK();
  piVar1 = (int *)(local_148[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_148[0] + -0xc));
  }
  std::string::~string(local_14c);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  return;
}

