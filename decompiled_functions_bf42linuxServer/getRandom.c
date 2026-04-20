// Original: getRandom
// Cleaned: getRandom
// Address: 0x081ADB40


/* dice::ref2::world::SpawnPointManager::getRandom(float) */

ISpawnPoint * __thiscall
dice::ref2::world::SpawnPointManager::getRandom(SpawnPointManager *this,float param_1)

{
  char cVar1;
  ISpawnPoint *pIVar2;
  int iVar3;
  int iVar4;
  undefined4 local_70;
  int local_6c;
  int local_5c;
  ISpawnPoint **local_4c;
  undefined4 local_48;
  int local_44;
  int local_3c;
  int local_2c [7];
  
  iVar4 = 0;
  local_4c = (ISpawnPoint **)0x0;
  local_48 = 0;
  local_44 = 0;
  local_70 = 0;
  std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>::
  _M_fill_insert((vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>
                  *)&local_4c,0,*(undefined4 *)(this + 0xc),&local_70);
  local_5c = *(int *)(this + 8);
  local_6c = *(int *)(*(int *)(this + 8) + 8);
  iVar3 = iVar4;
  local_3c = local_5c;
  local_2c[0] = local_6c;
  if (local_6c != local_5c) {
    do {
      pIVar2 = *(ISpawnPoint **)(local_2c[0] + 0x14);
      cVar1 = (**(code **)(*(int *)pIVar2 + 0x14))(pIVar2,param_1,local_2c[0],local_2c[0]);
      iVar4 = iVar3;
      if (cVar1 == '\0') {
        iVar4 = iVar3 + 1;
        local_4c[iVar3] = pIVar2;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      iVar3 = iVar4;
    } while (local_2c[0] != local_3c);
  }
  if (iVar4 == 0) {
    std::__simple_alloc<dice::ref2::world::ISpawnPoint*,std::__default_alloc_template<true,0>>::
    deallocate(local_4c,local_44 - (int)local_4c >> 2);
    pIVar2 = (ISpawnPoint *)0x0;
  }
  else {
    iVar3 = rand();
    pIVar2 = local_4c[iVar3 % iVar4];
    std::__simple_alloc<dice::ref2::world::ISpawnPoint*,std::__default_alloc_template<true,0>>::
    deallocate(local_4c,local_44 - (int)local_4c >> 2);
  }
  return pIVar2;
}

