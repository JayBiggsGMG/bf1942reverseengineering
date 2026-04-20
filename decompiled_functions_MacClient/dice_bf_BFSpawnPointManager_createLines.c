/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::createLines
 * Entry: 003c12c0
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::createLines() */

void __thiscall dice::bf::BFSpawnPointManager::createLines(BFSpawnPointManager *this)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint local_60;
  uint local_5c;
  BFSpawnPointManager *local_54;
  int local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  puVar2 = (uint *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_5c = (uint)local_5c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (&local_50,(ulonglong)*puVar2,
             (ulonglong)*puVar2 + ((ulonglong)puVar2[1] & 0x3fffffff) * 4,local_5c);
  uVar7 = 0;
  iVar6 = 0;
  if (local_4c != 0) {
    for (; uVar7 < local_4c; uVar7 = uVar7 + 1) {
      uVar3 = (**(code **)(**(int **)(local_50 + iVar6) + 0x30))();
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>((uint *)&local_54);
      if (local_54 != this + 0x58) {
        iVar1 = *(int *)(local_54 + 0x10);
        for (puVar5 = *(undefined4 **)(iVar1 + 0x20);
            puVar5 != (undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x24) * 4);
            puVar5 = puVar5 + 1) {
          piVar4 = (int *)getBFSpawnPoint((ISpawnPoint *)*puVar5);
          local_40 = (**(code **)(*piVar4 + 0x30))();
          local_3c = 0xff0000;
          local_60 = local_60 & 0xffffff;
          local_44 = uVar3;
          std::
          __vec_deleter<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
          ::push_back(this + 0x90,&local_44,local_60);
        }
      }
      iVar6 = iVar6 + 4;
    }
  }
  this[0x9c] = (BFSpawnPointManager)0x1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_50);
  return;
}


