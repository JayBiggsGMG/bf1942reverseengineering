/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::removeSpawnPoint
 * Entry: 003bf818
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::removeSpawnPoint(dice::ref2::world::ISpawnPoint*) */

void __thiscall dice::bf::BFSpawnGroup::removeSpawnPoint(BFSpawnGroup *this,ISpawnPoint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_20;
  
  piVar1 = *(int **)(this + 0x20);
  piVar2 = piVar1 + *(int *)(this + 0x24);
  while( true ) {
    if (piVar1 == piVar2) {
      return;
    }
    if (param_1 == (ISpawnPoint *)*piVar1) break;
    piVar1 = piVar1 + 1;
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0x20,piVar1,local_20);
  this[0x2c] = (BFSpawnGroup)0x1;
  return;
}


