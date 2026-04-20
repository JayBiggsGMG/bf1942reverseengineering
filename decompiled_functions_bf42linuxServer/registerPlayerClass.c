// Original: registerPlayerClass
// Cleaned: registerPlayerClass
// Address: 0x08268210


/* dice::ref2::world::PlayerManager::registerPlayerClass(unsigned int, std::string const&) */

void dice::ref2::world::PlayerManager::registerPlayerClass(uint param_1,string *param_2)

{
  bool bVar1;
  uint local_8c [4];
  undefined1 *local_7c [4];
  string *local_6c;
  string local_68 [12];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  bVar1 = false;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::lower_bound(local_2c);
  local_3c = *(uint *)(param_1 + 0x20);
  if ((local_2c[0] == local_3c) || (param_2 < *(string **)(local_2c[0] + 0x10))) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_7c[0] = &DAT_0871273c;
    local_6c = param_2;
    std::string::string(local_68,(string *)local_7c);
    local_8c[0] = local_5c;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::insert_unique(local_4c,param_1 + 0x20,local_8c,&local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_68);
    std::string::~string((string *)local_7c);
  }
  std::string::assign((string *)(local_2c[0] + 0x14));
  return;
}

