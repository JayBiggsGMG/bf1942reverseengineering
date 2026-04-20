/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>::clear
 * Entry: 008329d4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject>,
   std::__multimap_do_transform<float, dice::ref2::world::ObjectDrawer::RenderObject,
   std::less<float>, std::allocator<std::pair<float const,
   dice::ref2::world::ObjectDrawer::RenderObject> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject> > >::clear()
    */

void __thiscall
std::
__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
::clear(__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKfN4dice4ref25world12ObjectDrawer12RenderObjectEENSt23__multimap_do_transformIfS6_St4lessIfESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
      **)(this + 8) = this + 4;
  }
  return;
}


