/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::Level::reset
 * Entry: 002911fc
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::Level::reset() */

void __thiscall dice::ref2::io::OldConsole::Level::reset(Level *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Level *local_18 [6];
  
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)this);
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0xc));
  this[0x18] = (Level)0x0;
  local_18[0] = this + 0x20;
  local_1c = *(undefined4 *)(this + 0x24);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_20,(longlong)(int)this + 0x1c,&local_1c,local_18);
  *(undefined4 *)(this + 0x28) = 0;
  std::string::assign((string *)(this + 0x2c),"");
  std::string::assign((string *)(this + 0x38),"");
  std::string::assign((string *)(this + 0x44),"");
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (Level)0x0;
  this[0x5e] = (Level)0x0;
  this[0x5f] = (Level)0x0;
  this[0x5d] = (Level)0x0;
  this[0x60] = (Level)0x0;
  return;
}


