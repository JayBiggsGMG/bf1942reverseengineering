/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::unregisterResource
 * Entry: 002756fc
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::unregisterResource(dice::ref2::io::IResource*) */

void __thiscall
dice::ref2::io::ResourceManager::unregisterResource(ResourceManager *this,IResource *param_1)

{
  IResource *pIStack0000001c;
  undefined1 auStack_20 [4];
  ResourceManager *local_1c;
  ResourceManager *local_18 [6];
  
  pIStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (local_18,this + 0x18,&stack0x0000001c);
  if (local_18[0] != this + 0x1c) {
    __ZNSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE5eraseENSK_18__generic_iteratorILu7__bool81EEE
              (this + 0x18);
  }
  local_1c = *(ResourceManager **)(this + 0x14);
  while( true ) {
    if (local_1c == this + 0x10) {
      return;
    }
    if (*(IResource **)(local_1c + 8) == pIStack0000001c) break;
    local_1c = *(ResourceManager **)(local_1c + 4);
  }
  std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  erase(auStack_20,this + 0xc,&local_1c);
  return;
}


