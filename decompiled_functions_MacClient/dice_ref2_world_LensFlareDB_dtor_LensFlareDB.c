/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareDB::~LensFlareDB
 * Entry: 0008d648
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareDB::~LensFlareDB() */

void __thiscall dice::ref2::world::LensFlareDB::~LensFlareDB(LensFlareDB *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  LensFlareDB *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


