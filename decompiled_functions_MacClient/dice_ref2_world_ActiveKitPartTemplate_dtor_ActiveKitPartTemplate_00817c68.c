/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::~ActiveKitPartTemplate
 * Entry: 00817c68
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::~ActiveKitPartTemplate() */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::~ActiveKitPartTemplate(ActiveKitPartTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00967afc;
  *(undefined ***)(this + 4) = &PTR_addRef_00967b5c;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00967bb8;
  std::string::~string((string *)(this + 0x278));
  std::string::~string((string *)(this + 0x26c));
  std::string::~string((string *)(this + 0x260));
  std::string::~string((string *)(this + 0x254));
  std::string::~string((string *)(this + 0x248));
  std::string::~string((string *)(this + 0x23c));
  std::string::~string((string *)(this + 0x230));
  std::string::~string((string *)(this + 0x224));
  std::string::~string((string *)(this + 0x218));
  std::string::~string((string *)(this + 0x20c));
  std::string::~string((string *)(this + 0x200));
  std::string::~string((string *)(this + 500));
  std::string::~string((string *)(this + 0x1e8));
  *(undefined ***)this = &PTR_addRef_008fe2e4;
  *(undefined ***)(this + 4) = &PTR_addRef_008fe344;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fe3a0;
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x194));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


