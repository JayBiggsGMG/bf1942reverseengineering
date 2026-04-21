/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::~OldConsole
 * Entry: 00291474
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::~OldConsole() */

void __thiscall dice::ref2::io::OldConsole::~OldConsole(OldConsole *this)

{
  OldConsole *pOStack00000018;
  
  *(undefined ***)this = &PTR__OldConsole_0091ab18;
  pOStack00000018 = this;
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  erase_one<void_const*>((void **)&secondaryConsoles);
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x628));
  ___cxa_vec_cleanup((longlong)(int)this + 0x234,10,100,Level::~Level);
  std::string::~string((string *)(this + 0x224));
  ___cxa_vec_cleanup((longlong)(int)this + 0x180,0xc,0xc,std::string::~string);
  std::string::~string((string *)(this + 0x170));
  std::string::~string((string *)(this + 0x164));
  std::string::~string((string *)(this + 0x148));
  std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::~__deque_deleter
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)(this + 0x24));
  std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::~__deque_deleter
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)(this + 4));
  *(undefined ***)this = &PTR__Console_0096a960;
  operator_delete(this);
  return;
}


