/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::~ControlPointTemplate
 * Entry: 0081d58c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::~ControlPointTemplate() */

void __thiscall
dice::ref2::world::ControlPointTemplate::~ControlPointTemplate(ControlPointTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008fc228;
  *(undefined ***)(this + 4) = &PTR_addRef_008fc288;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fc2e4;
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x240));
  std::string::~string((string *)(this + 0x234));
  AnimatedBundleTemplate::~AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  operator_delete(this);
  return;
}


