/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::addSpawnPoint
 * Entry: 003bf7cc
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::addSpawnPoint(dice::ref2::world::ISpawnPoint*) */

void __thiscall dice::bf::BFSpawnGroup::addSpawnPoint(BFSpawnGroup *this,ISpawnPoint *param_1)

{
  ISpawnPoint *pIStack0000001c;
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x20,&stack0x0000001c,local_20);
  this[0x2c] = (BFSpawnGroup)0x1;
  return;
}


