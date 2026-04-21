/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitTemplate::~KitTemplate
 * Entry: 0081fee0
 * Naming: semantic
 */


/* dice::ref2::world::KitTemplate::~KitTemplate() */

void __thiscall dice::ref2::world::KitTemplate::~KitTemplate(KitTemplate *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  KitTemplate *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_00968160;
  *(undefined ***)(this + 4) = &PTR_addRef_009681c0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0096821c;
  *(undefined ***)(this + 400) = &PTR_addRef_00968268;
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x200));
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 500));
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x1e8));
  local_18[0] = this + 0x1e0;
  local_1c = *(undefined4 *)(this + 0x1e4);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_20,(longlong)(int)this + 0x1dc,&local_1c,local_18);
  std::string::~string((string *)(this + 0x1d0));
  std::string::~string((string *)(this + 0x1c4));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1b0));
  *(undefined ***)this = &PTR_addRef_00967f98;
  *(undefined ***)(this + 4) = &PTR_addRef_00967ff8;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00968054;
  *(undefined ***)(this + 400) = &PTR_addRef_009680a0;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


