/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::createPreCacheFile
 * Entry: 0022f6e8
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::createPreCacheFile() */

void __thiscall dice::ref2::rend::TextureManager::createPreCacheFile(TextureManager *this)

{
  TextureManager *pTVar1;
  IStream *pIVar2;
  TextureManager *pTVar3;
  TextureManager *local_2c;
  undefined4 local_28;
  TextureManager *local_24;
  string asStack_20 [32];
  
  if (this[0x3a] == (TextureManager)0x0) {
    std::operator+(asStack_20,(char *)(this + 0x58));
    pIVar2 = (IStream *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_20,0,2,0);
    std::string::~string(asStack_20);
    io::write(pIVar2,1);
    io::write(pIVar2,*(uint *)(this + 0x70));
    local_2c = *(TextureManager **)(this + 0x20);
    while( true ) {
      if (local_2c == this + 0x1c) break;
      local_28 = *(undefined4 *)(local_2c + 0x18);
      __ZNKSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE4findIS2_EENSP_18__generic_iteratorILu7__bool80EEERKT_
                (&local_24,this + 0x70,&local_28);
      pTVar1 = local_24;
      if (local_24 != this + 0x74) {
        pTVar3 = local_24 + 0x10;
        io::write(pIVar2,(string *)(local_2c + 0xc));
        *(uint *)pTVar3 =
             (uint)(byte)pTVar1[0x13] << 0x18 | (uint)(byte)pTVar1[0x12] << 0x10 |
             (uint)(byte)pTVar1[0x11] << 8 | (uint)(byte)*pTVar3;
        io::write(pIVar2,pTVar3,4);
        *(uint *)pTVar3 =
             (uint)(byte)pTVar1[0x13] << 0x18 | (uint)(byte)pTVar1[0x12] << 0x10 |
             (uint)(byte)pTVar1[0x11] << 8 | (uint)(byte)*pTVar3;
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_2c);
    }
    if (pIVar2 != (IStream *)0x0) {
      (**(code **)(*(int *)pIVar2 + 4))();
    }
  }
  return;
}


