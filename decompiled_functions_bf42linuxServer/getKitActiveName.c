// Original: getKitActiveName
// Cleaned: getKitActiveName
// Address: 0x0829E2A0


/* dice::ref2::world::KitTemplate::getKitActiveName(int) */

KitTemplate * __thiscall
dice::ref2::world::KitTemplate::getKitActiveName(KitTemplate *this,int param_1)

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
  if (local_2c[0] != *(int *)(param_1 + 0x1a8)) {
    local_2c[0] = *(int *)(param_1 + 0x1a8);
    std::string::assign((string *)this);
  }
  return this;
}

