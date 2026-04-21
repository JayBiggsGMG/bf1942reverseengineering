/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::LodObject
 * Entry: 0007d69c
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::LodObject(dice::ref2::world::LodObjectTemplate const*) */

void __thiscall dice::ref2::world::LodObject::LodObject(LodObject *this,LodObjectTemplate *param_1)

{
  uint local_20;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967750;
  Bundle::Bundle((Bundle *)(this + 4),(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f6a10;
  *(undefined ***)(this + 4) = &PTR_addRef_008f6a5c;
  *(undefined ***)(this + 0x70) = &PTR_addRef_008f6b1c;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  if (*(uint *)(this + 0x11c) < 2) {
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              ((longlong)(int)this + 0x114,2,local_20);
  }
  return;
}


