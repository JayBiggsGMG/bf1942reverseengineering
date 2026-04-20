// Original: getSpawnPoint
// Cleaned: getSpawnPoint
// Address: 0x0816DFD0


/* dice::bf::BFSpawnGroup::getSpawnPoint(bool) const */

ISpawnPoint * __thiscall dice::bf::BFSpawnGroup::getSpawnPoint(BFSpawnGroup *this,bool param_1)

{
  char cVar1;
  BFSpawnPoint *this_00;
  uint uVar2;
  ISpawnPoint *pIVar3;
  undefined4 *local_40;
  ISpawnPoint **local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  
  local_2c = (ISpawnPoint **)0x0;
  local_40 = *(undefined4 **)(this + 0x18);
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  for (; local_40 != *(undefined4 **)(this + 0x1c); local_40 = local_40 + 1) {
    this_00 = (BFSpawnPoint *)getBFSpawnPoint((ISpawnPoint *)*local_40);
    cVar1 = BFSpawnPoint::getActive(this_00,param_1,*(int *)this);
    if (cVar1 == '\x01') {
      if (local_28 == local_24) {
        std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>
        ::_M_insert_aux((vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>
                         *)&local_2c,local_28,local_40,local_28);
      }
      else {
        if (local_28 != (undefined4 *)0x0) {
          *local_28 = *local_40;
        }
        local_28 = local_28 + 1;
      }
    }
  }
  pIVar3 = (ISpawnPoint *)0x0;
  if ((int)local_28 - (int)local_2c >> 2 != 0) {
    uVar2 = rand();
    pIVar3 = local_2c[uVar2 % (uint)((int)local_28 - (int)local_2c >> 2)];
  }
  std::__simple_alloc<dice::ref2::world::ISpawnPoint*,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,(int)local_24 - (int)local_2c >> 2);
  return pIVar3;
}

