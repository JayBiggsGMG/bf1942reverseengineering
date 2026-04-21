// Original: createLines
// Cleaned: createLines
// Address: 0x0816FD50


/* dice::bf::BFSpawnPointManager::createLines() */

void __thiscall dice::bf::BFSpawnPointManager::createLines(BFSpawnPointManager *this)

{
  IObject *pIVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  IObject **__dest;
  int iVar6;
  uint *puVar7;
  BFSpawnPointManager *__src;
  uint *puVar8;
  uint *puVar9;
  uint local_6c;
  undefined4 *local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined4 local_54;
  uint local_4c [4];
  uint local_3c;
  IObject **local_2c;
  IObject **local_28;
  IObject **local_24;
  
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
  __dest = (IObject **)0x0;
  puVar4 = (uint *)(piVar3[1] - *piVar3 >> 2);
  local_2c = (IObject **)0x0;
  local_28 = (IObject **)0x0;
  local_24 = (IObject **)0x0;
  if (puVar4 != (uint *)0x0) {
    __dest = (IObject **)std::__default_alloc_template<true,0>::allocate((int)puVar4 << 2);
  }
  local_24 = __dest + (int)puVar4;
  __src = (BFSpawnPointManager *)*piVar3;
  puVar7 = (uint *)(piVar3[1] - (int)__src);
  puVar8 = puVar7;
  local_2c = __dest;
  local_28 = __dest;
  memmove(__dest,__src,(size_t)puVar7);
  local_28 = (IObject **)((int)puVar7 + (int)__dest);
  for (local_6c = 0; local_6c < (uint)((int)local_28 - (int)local_2c >> 2); local_6c = local_6c + 1)
  {
    pIVar1 = local_2c[local_6c];
    iVar2 = *(int *)(pIVar1 + 0x4c);
    uVar5 = (**(code **)(*(int *)pIVar1 + 0x38))(pIVar1,__src,puVar8,puVar4);
    local_60 = *(uint *)(iVar2 + 0x208);
    puVar8 = &local_60;
    __src = this + 0x4c;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
    ::find(local_4c);
    local_3c = local_4c[0];
    local_5c = *(uint *)(this + 0x4c);
    if (local_4c[0] != local_5c) {
      iVar2 = *(int *)(local_4c[0] + 0x14);
      for (local_64 = *(undefined4 **)(iVar2 + 0x18); local_64 != *(undefined4 **)(iVar2 + 0x1c);
          local_64 = local_64 + 1) {
        piVar3 = (int *)getBFSpawnPoint((ISpawnPoint *)*local_64);
        local_58 = (**(code **)(*piVar3 + 0x38))(piVar3);
        puVar7 = &local_5c;
        local_54 = 0xff0000;
        puVar9 = *(uint **)(this + 0x74);
        local_5c = uVar5;
        if (puVar9 == *(uint **)(this + 0x78)) {
          __src = *(BFSpawnPointManager **)(this + 0x74);
          std::
          vector<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
          ::_M_insert_aux((vector<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
                           *)(this + 0x70));
        }
        else {
          iVar6 = 0;
          if (puVar9 != (uint *)0x0) {
            *puVar9 = uVar5;
            puVar9[1] = local_58;
            puVar9[2] = 0xff0000;
            iVar6 = *(int *)(this + 0x74);
          }
          *(int *)(this + 0x74) = iVar6 + 0xc;
          puVar7 = puVar8;
          puVar9 = puVar4;
        }
        puVar8 = puVar7;
        puVar4 = puVar9;
      }
    }
  }
  this[0x7c] = (BFSpawnPointManager)0x1;
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,(int)local_24 - (int)local_2c >> 2);
  return;
}

