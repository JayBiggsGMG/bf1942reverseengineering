/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::getActivePartInfo
 * Entry: 000de300
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::getActivePartInfo() */

longlong __thiscall dice::ref2::world::BFSoldierTemplate::getActivePartInfo(BFSoldierTemplate *this)

{
  int iVar2;
  longlong lVar1;
  uint local_20;
  SoldierPartInfo aSStack_18 [24];
  
  iVar2 = (**(code **)(*(int *)this + 0xa4))();
  if (iVar2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(int *)this + 0xa4))((longlong)(int)this);
    while ((ulonglong)*(uint *)(this + 0x2fc) <= (lVar1 - 1U & 0xffffffff)) {
      SoldierPartInfo::SoldierPartInfo(aSStack_18);
      local_20 = local_20 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::world::SoldierPartInfo,std::allocator<dice::ref2::world::SoldierPartInfo>>
      ::push_back((longlong)(int)this + 0x2f8,aSStack_18,local_20);
    }
    lVar1 = (ulonglong)*(uint *)(this + 0x2f8) + (lVar1 - 1U & 0x1fffffff) * 8;
  }
  return lVar1;
}


