/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::Level::~Level
 * Entry: 00852848
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::Level::~Level() */

void __thiscall dice::ref2::io::OldConsole::Level::~Level(Level *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Level *local_18 [6];
  
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x38));
  std::string::~string((string *)(this + 0x2c));
  local_18[0] = this + 0x20;
  local_1c = *(undefined4 *)(this + 0x24);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_20,(longlong)(int)this + 0x1c,&local_1c,local_18);
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0xc));
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)this);
  return;
}


