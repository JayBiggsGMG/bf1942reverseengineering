// Original: getKitIcon
// Cleaned: getKitIcon
// Address: 0x0829E020


/* dice::ref2::world::KitTemplate::getKitIcon(int) */

KitTemplate * __thiscall dice::ref2::world::KitTemplate::getKitIcon(KitTemplate *this,int param_1)

{
  int local_2c [4];
  int local_1c;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  std::
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::find(local_2c);
  local_1c = local_2c[0];
  if (local_2c[0] != *(int *)(param_1 + 400)) {
    local_2c[0] = *(int *)(param_1 + 400);
    std::string::assign((string *)this);
  }
  return this;
}

