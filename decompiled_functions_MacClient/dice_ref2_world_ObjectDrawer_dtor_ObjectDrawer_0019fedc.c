/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::~ObjectDrawer
 * Entry: 0019fedc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::~ObjectDrawer() */

void __thiscall dice::ref2::world::ObjectDrawer::~ObjectDrawer(ObjectDrawer *this)

{
  *(undefined ***)this = &PTR_addRef_0090d238;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x34));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x28));
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
  }
  std::
  __tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
  ::~__tree_deleter((__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
                     *)(this + 0x14));
  std::
  __tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
  ::~__tree_deleter((__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
                     *)(this + 8));
  operator_delete(this);
  return;
}


