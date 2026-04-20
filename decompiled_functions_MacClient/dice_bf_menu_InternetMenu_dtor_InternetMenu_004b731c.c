/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::~InternetMenu
 * Entry: 004b731c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::~InternetMenu() */

void __thiscall dice::bf::menu::InternetMenu::~InternetMenu(InternetMenu *this)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  InternetMenu *local_38 [14];
  
  *(undefined ***)this = &PTR__InternetMenu_0092b500;
  clearDisplayServerList(this,(map *)(this + 0x17c));
  clearDisplayServerList(this,(map *)(this + 0x170));
  std::
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x17c));
  std::
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x170));
  local_38[0] = this + 0x164;
  local_3c = *(undefined4 *)(this + 0x168);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_40,(longlong)(int)this + 0x160,&local_3c,local_38);
  std::string::~string((string *)(this + 0x154));
  std::string::~string((string *)(this + 0x148));
  std::string::~string((string *)(this + 0x128));
  std::string::~string((string *)(this + 0x118));
  std::string::~string((string *)(this + 0x10c));
  std::string::~string((string *)(this + 0x100));
  std::string::~string((string *)(this + 0xf4));
  std::string::~string((string *)(this + 0xe8));
  std::string::~string((string *)(this + 0xdc));
  std::string::~string((string *)(this + 0xd0));
  std::string::~string((string *)(this + 0xc4));
  std::string::~string((string *)(this + 0xb8));
  std::string::~string((string *)(this + 0xac));
  std::string::~string((string *)(this + 0xa0));
  std::string::~string((string *)(this + 0x94));
  std::string::~string((string *)(this + 0x88));
  std::string::~string((string *)(this + 0x7c));
  std::string::~string((string *)(this + 0x70));
  std::string::~string((string *)(this + 100));
  std::string::~string((string *)(this + 0x58));
  std::string::~string((string *)(this + 0x4c));
  std::string::~string((string *)(this + 0x3c));
  std::string::~string((string *)(this + 0x30));
  std::string::~string((string *)(this + 0x24));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


