/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::getSpawnPoint
 * Entry: 003bfb14
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::getSpawnPoint(__bool8) const */

undefined4 __thiscall dice::bf::BFSpawnGroup::getSpawnPoint(BFSpawnGroup *this,undefined1 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar4;
  uint uVar3;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  
  puVar5 = *(undefined4 **)(this + 0x20);
  local_2c = 0;
  puVar7 = puVar5 + *(int *)(this + 0x24);
  local_28 = 0;
  local_24 = 0;
  while( true ) {
    uVar1 = local_28;
    if (puVar5 == puVar7) break;
    uVar2 = getBFSpawnPoint((ISpawnPoint *)*puVar5);
    cVar4 = BFSpawnPoint::getActive(uVar2,param_2,*(undefined4 *)this);
    if (cVar4 == '\x01') {
      local_30 = local_30 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&local_2c,puVar5,local_30);
    }
    puVar5 = puVar5 + 1;
  }
  uVar6 = 0;
  if (local_28 != 0) {
    uVar3 = _rand();
    uVar6 = *(undefined4 *)(local_2c + (uVar3 - (uVar3 / uVar1) * uVar1) * 4);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_2c);
  return uVar6;
}


