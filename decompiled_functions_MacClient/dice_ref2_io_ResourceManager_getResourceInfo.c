/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::getResourceInfo
 * Entry: 00275b50
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::getResourceInfo(dice::ref2::io::IResource*) */

undefined4 __thiscall
dice::ref2::io::ResourceManager::getResourceInfo(ResourceManager *this,IResource *param_1)

{
  undefined4 uVar1;
  IResource *pIStack0000001c;
  ResourceManager *local_20 [8];
  
  pIStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x18,&stack0x0000001c);
  if (local_20[0] == this + 0x1c) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar1;
}


