/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::unload
 * Entry: 0022ec40
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::unload(std::string const&) */

void __thiscall dice::ref2::rend::TextureManager::unload(TextureManager *this,string *param_1)

{
  char cVar1;
  TextureManager *local_30;
  int *local_2c;
  TextureManager *local_28;
  ref2 arStack_24 [36];
  
  extractEverythingExceptExt(arStack_24,param_1);
  local_30 = *(TextureManager **)(this + 0x20);
  while( true ) {
    if (local_30 == this + 0x1c) {
      std::string::~string((string *)arStack_24);
      return;
    }
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(local_30 + 0xc,arStack_24);
    if (cVar1 != '\0') break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_30);
  }
  local_2c = *(int **)(local_30 + 0x18);
  __ZNKSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE4findIS2_EENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_28,this + 0x70,&local_2c);
  if (local_28 != this + 0x74) {
    __ZNSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
              (this + 0x70);
  }
  (**(code **)(*local_2c + 4))();
  __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend8ITextureEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
            (this + 0x18,local_30);
  std::string::~string((string *)arStack_24);
  return;
}


