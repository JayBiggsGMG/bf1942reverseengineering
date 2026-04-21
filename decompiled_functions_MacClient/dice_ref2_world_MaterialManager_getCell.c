/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getCell
 * Entry: 00535bd8
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getCell(unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::world::MaterialManager::getCell(MaterialManager *this,uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack0000001c;
  uint uStack00000020;
  MaterialManager *local_20;
  uint local_1c [7];
  
  if ((param_1 == 0xffffffff) || (param_2 == 0xffffffff)) {
    uVar2 = 0;
  }
  else {
    uStack0000001c = param_1;
    uStack00000020 = param_2;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)&local_20);
    if (local_20 == this + 0x2c) {
      uVar2 = 0;
    }
    else {
      iVar1 = *(int *)(local_20 + 0x10);
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>(local_1c);
      if (local_1c[0] == iVar1 + 4U) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(local_1c[0] + 0x10);
      }
    }
  }
  return uVar2;
}


