// Original: addModServerInfoIcon
// Cleaned: addModServerInfoIcon
// Address: 0x080D1B50


/* dice::bf::Setup::addModServerInfoIcon(std::string, std::string) */

void __thiscall
dice::bf::Setup::addModServerInfoIcon(undefined4 this,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int local_6c [4];
  int local_5c [4];
  string local_4c [4];
  int local_48 [3];
  string local_3c [4];
  int local_38 [3];
  pair local_2c [28];
  
  std::string::string((string *)local_5c,param_2);
  std::string::string((string *)local_6c,param_3);
  std::string::string(local_4c,(string *)local_5c);
  std::string::string((string *)local_48,(string *)local_6c);
  std::string::string(local_3c,local_4c);
  std::string::string((string *)local_38,(string *)local_48);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::insert_unique(local_2c);
  LOCK();
  piVar1 = (int *)(local_38[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_38[0] + -0xc));
  }
  std::string::~string(local_3c);
  LOCK();
  piVar1 = (int *)(local_48[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
  }
  std::string::~string(local_4c);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  return;
}

