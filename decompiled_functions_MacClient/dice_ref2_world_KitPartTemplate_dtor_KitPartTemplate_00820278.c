/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitPartTemplate::~KitPartTemplate
 * Entry: 00820278
 * Naming: semantic
 */


/* dice::ref2::world::KitPartTemplate::~KitPartTemplate() */

void __thiscall dice::ref2::world::KitPartTemplate::~KitPartTemplate(KitPartTemplate *this)

{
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


