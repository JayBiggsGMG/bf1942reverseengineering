/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getMaterialPtr
 * Entry: 005360cc
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getMaterialPtr(unsigned int) */

undefined4 __thiscall
dice::ref2::world::MaterialManager::getMaterialPtr(MaterialManager *this,uint param_1)

{
  undefined4 uVar1;
  uint uStack0000001c;
  MaterialManager *local_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_20);
  if (local_20[0] == this + 0xc) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar1;
}


