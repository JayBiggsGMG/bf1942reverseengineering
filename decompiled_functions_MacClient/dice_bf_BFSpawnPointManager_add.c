/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::add
 * Entry: 003c0018
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::add(dice::ref2::world::ISpawnPoint*) */

undefined8 __thiscall
dice::bf::BFSpawnPointManager::add(BFSpawnPointManager *this,ISpawnPoint *param_1)

{
  BFSpawnGroup *this_00;
  undefined8 uVar1;
  int iVar2;
  pair *ppVar3;
  ISpawnPoint *pIStack0000001c;
  uint local_20;
  undefined1 auStack_1c [4];
  BFSpawnPointManager *local_18 [6];
  
  if (param_1 == (ISpawnPoint *)0x0) {
    uVar1 = 0;
  }
  else {
    pIStack0000001c = param_1;
    iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>(&local_20);
      if ((ulonglong)local_20 == ((longlong)(int)this + 0x58U & 0xffffffff)) {
        uVar1 = 0;
      }
      else {
        local_18[0] = this + 0x40;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_1c,(longlong)(int)this + 0x3c,local_18,&stack0x0000001c);
        ppVar3 = std::
                 __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                 ::find_or_insert<unsigned_int,unsigned_long>
                           ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                             *)(this + 0x54),(uint *)(this + 0x60));
        this_00 = *(BFSpawnGroup **)(ppVar3 + 4);
        if (this_00 != (BFSpawnGroup *)0x0) {
          BFSpawnGroup::addSpawnPoint(this_00,pIStack0000001c);
          this_00[0x2c] = (BFSpawnGroup)0x1;
        }
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


