/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::setMaterial
 * Entry: 005358dc
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::setMaterial(unsigned int) */

void __thiscall dice::ref2::world::MaterialManager::setMaterial(MaterialManager *this,uint param_1)

{
  uint uStack0000001c;
  MaterialManager *local_30 [2];
  uint local_28;
  Material *local_24;
  pair apStack_20 [32];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_30);
  if (local_30[0] == this + 0xc) {
    local_24 = operator_new(0x18);
    if (local_24 == (Material *)0x0) {
      return;
    }
    Material::Material(local_24);
    local_28 = uStack0000001c;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one(apStack_20);
  }
  *(uint *)(this + 0x14) = uStack0000001c;
  return;
}


