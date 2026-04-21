/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>::~__tree_deleter
 * Entry: 00887d6c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::bf::ToneBufferDesc const, dice::bf::BufferId>,
   std::__map_do_transform<dice::bf::ToneBufferDesc, dice::bf::BufferId,
   std::less<dice::bf::ToneBufferDesc>, std::allocator<std::pair<dice::bf::ToneBufferDesc const,
   dice::bf::BufferId> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<dice::bf::ToneBufferDesc const, dice::bf::BufferId> >
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
::~__tree_deleter(__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
              ();
  }
  return;
}


