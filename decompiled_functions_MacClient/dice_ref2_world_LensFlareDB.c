/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareDB::LensFlareDB
 * Entry: 0008d5e4
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareDB::LensFlareDB() */

void __thiscall dice::ref2::world::LensFlareDB::LensFlareDB(LensFlareDB *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  LensFlareDB *local_18 [6];
  
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)this);
  this[0x10] = (LensFlareDB)0x1;
  local_18[0] = this + 4;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  local_1c = *(undefined4 *)(this + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this,&local_1c,local_18);
  return;
}


