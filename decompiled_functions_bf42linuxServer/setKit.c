// Original: setKit
// Cleaned: setKit
// Address: 0x080656D0


/* dice::bf::Game::setKit(int, int, std::string const&) */

void __thiscall dice::bf::Game::setKit(Game *this,int param_1,int param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int local_5c [4];
  int local_4c;
  int local_48 [3];
  int local_3c;
  int local_38 [3];
  pair local_2c [28];
  
  std::string::string((string *)local_5c,param_3);
  local_4c = param_1 * 0x100 + param_2;
  std::string::string((string *)local_48,(string *)local_5c);
  local_3c = local_4c;
  std::string::string((string *)local_38,(string *)local_48);
  std::
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::insert_unique(local_2c);
  LOCK();
  piVar1 = (int *)(local_38[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_38[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_48[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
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

