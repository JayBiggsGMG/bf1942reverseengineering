/*
 * Program: Battlefield 1942
 * Function: std::map<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>::~map
 * Entry: 00887dd8
 * Naming: semantic
 */


/* std::map<dice::bf::ToneBufferDesc, dice::bf::BufferId, std::less<dice::bf::ToneBufferDesc>,
   std::allocator<std::pair<dice::bf::ToneBufferDesc const, dice::bf::BufferId> > >::~map() */

void __thiscall
std::
map<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
::~map(map<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
       *this)

{
  __tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
  ::~__tree_deleter((__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
                     *)this);
  return;
}


