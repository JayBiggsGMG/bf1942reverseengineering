/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::~Game
 * Entry: 0054f2f0
 * Naming: semantic
 */


/* dice::bf::Game::~Game() */

void __thiscall dice::bf::Game::~Game(Game *this)

{
  longlong lVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Game *local_18 [6];
  
  lVar1 = (longlong)(int)this;
  *(undefined **)this = &DAT_00934338;
  if (*(void **)(this + 0x108) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x108));
  }
  if (*(void **)(this + 0x10c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10c));
  }
  if (*(void **)(this + 0x104) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x104));
  }
  std::string::~string((string *)(this + 0xf4));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xe4));
  ___cxa_vec_cleanup(lVar1 + 0xb8,2,0xc,
                     std::vector<std::string,std::allocator<std::string>>::~vector);
  ___cxa_vec_cleanup(lVar1 + 0xa0,2,0xc,
                     std::vector<std::string,std::allocator<std::string>>::~vector);
  std::string::~string((string *)(this + 0x90));
  local_18[0] = this + 0x60;
  local_1c = *(undefined4 *)(this + 100);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,lVar1 + 0x5c,&local_1c,local_18);
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x4c));
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x40));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x2c));
  operator_delete(this);
  return;
}


