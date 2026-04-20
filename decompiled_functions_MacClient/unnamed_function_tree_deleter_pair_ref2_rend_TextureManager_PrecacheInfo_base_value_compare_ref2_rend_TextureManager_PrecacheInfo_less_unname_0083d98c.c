/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>::clear
 * Entry: 0083d98c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, dice::ref2::rend::TextureManager::PrecacheInfo>,
   std::__base_value_compare<void const*, dice::ref2::rend::TextureManager::PrecacheInfo,
   std::less<void const*> >, std::allocator<std::pair<void const* const,
   dice::ref2::rend::TextureManager::PrecacheInfo> > >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
::clear(__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE7destroyEPNSP_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
      **)(this + 8) = this + 4;
  }
  return;
}


