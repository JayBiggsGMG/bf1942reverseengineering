/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::~GameServer
 * Entry: 003e3da8
 * Naming: semantic
 */


/* dice::bf::GameServer::~GameServer() */

void __thiscall dice::bf::GameServer::~GameServer(GameServer *this)

{
  longlong lVar1;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  GameServer *local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  GameServer *local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  GameServer *local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  GameServer *local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  GameServer *local_18 [6];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addRef_009298b8;
  *(undefined ***)(this + 0x110) = &PTR_addRef_00929d40;
  (**(code **)(*(int *)this + 0x164))(lVar1,1);
  local_48 = this + 0x538;
  local_4c = *(undefined4 *)(this + 0x53c);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_50,lVar1 + 0x534,&local_4c,&local_48);
  std::
  __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
  ::~__vec_deleter((__vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                    *)(this + 0x510));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x4ec));
  local_3c = this + 0x4e4;
  local_40 = *(undefined4 *)(this + 0x4e8);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_44,lVar1 + 0x4e0,&local_40,&local_3c);
  local_30 = this + 0x4d8;
  local_34 = *(undefined4 *)(this + 0x4dc);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_38,lVar1 + 0x4d4,&local_34,&local_30);
  local_24 = this + 0x4cc;
  local_28 = *(undefined4 *)(this + 0x4d0);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_2c,lVar1 + 0x4c8,&local_28,&local_24);
  std::
  __vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  ::~__vec_deleter((__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                    *)(this + 0x4bc));
  local_18[0] = this + 0x4b4;
  local_1c = *(undefined4 *)(this + 0x4b8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,lVar1 + 0x4b0,&local_1c,local_18);
  ___cxa_vec_cleanup(lVar1 + 0x3d8,3,0x40,Vote::~Vote);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3b8));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x3ac));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x378));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x36c));
  std::string::~string((string *)(this + 0x314));
  ___cxa_vec_cleanup(lVar1 + 0x2cc,2,0xc,
                     std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~vector);
  ___cxa_vec_cleanup(lVar1 + 0x2b4,2,0xc,std::vector<int,std::allocator<int>>::~vector);
  ___cxa_vec_cleanup(lVar1 + 0x29c,2,0xc,
                     std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector);
  ___cxa_vec_cleanup(lVar1 + 0x284,2,0xc,
                     std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector);
  ___cxa_vec_cleanup(lVar1 + 0x26c,2,0xc,std::vector<float,std::allocator<float>>::~vector);
  ___cxa_vec_cleanup(lVar1 + 0x254,2,0xc,
                     std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector);
  std::string::~string((string *)(this + 0x1ec));
  std::string::~string((string *)(this + 0x1e0));
  std::string::~string((string *)(this + 0x1c0));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x1b0));
  std::
  __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
                     *)(this + 0x118));
  Game::~Game((Game *)this);
  operator_delete(this);
  return;
}


