/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::~NetServer
 * Entry: 002788b0
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::~NetServer() */

void __thiscall dice::ref2::io::NetServer::~NetServer(NetServer *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  NetServer *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_0091a0b8;
  if (*(int **)(this + 0x118) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x118) + 4))();
  }
  local_18[0] = this + 0x13c;
  local_1c = *(undefined4 *)(this + 0x140);
  std::
  __list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
  ::erase(auStack_20,(longlong)(int)this + 0x138,&local_1c,local_18);
  std::string::~string((string *)(this + 0x128));
  Mutex::~Mutex((Mutex *)(this + 0x114));
  Mutex::~Mutex((Mutex *)(this + 0x110));
  std::string::~string((string *)(this + 0x104));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0xdc));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0xd0));
  std::string::~string((string *)(this + 0xac));
  std::string::~string((string *)(this + 0xa0));
  std::string::~string((string *)(this + 0x94));
  std::string::~string((string *)(this + 0x80));
  std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
            ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 8));
  operator_delete(this);
  return;
}


