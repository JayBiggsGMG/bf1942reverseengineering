/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>::find_or_insert<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo>
 * Entry: 0083d588
 * Naming: semantic
 */


/* std::pair<void const* const, dice::ref2::rend::TextureManager::PrecacheInfo>&
   std::__tree_deleter<std::pair<void const* const, dice::ref2::rend::TextureManager::PrecacheInfo>,
   std::__base_value_compare<void const*, dice::ref2::rend::TextureManager::PrecacheInfo,
   std::less<void const*> >, std::allocator<std::pair<void const* const,
   dice::ref2::rend::TextureManager::PrecacheInfo> > >::find_or_insert<void const*,
   dice::ref2::rend::TextureManager::PrecacheInfo>(void const* const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
::find_or_insert<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo>
          (__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
           *this,void **param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  void *local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE9find_leafIS2_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(void **)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = 0;
    local_1c = __ZNSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS9_
                         (this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


