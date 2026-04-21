/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::Sector
 * Entry: 00064b0c
 * Naming: semantic
 */


/* dice::ref2::world::Sector::Sector() */

void __thiscall dice::ref2::world::Sector::Sector(Sector *this)

{
  int iVar1;
  uint local_20;
  undefined4 *local_1c [7];
  
  *(undefined **)this = &DAT_00966b88;
  iVar1 = 0;
  *(undefined ***)this = &PTR_addRef_008f5eb8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(Sector **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  do {
    local_1c[0] = operator_new(0xc);
    if (local_1c[0] != (undefined4 *)0x0) {
      *local_1c[0] = 0;
      local_1c[0][1] = 0;
      local_1c[0][2] = local_1c[0] + 1;
    }
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x14,local_1c,local_20);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}


