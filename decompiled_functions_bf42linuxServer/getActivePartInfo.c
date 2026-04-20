// Original: getActivePartInfo
// Cleaned: getActivePartInfo
// Address: 0x08283CC0


/* dice::ref2::world::BFSoldierTemplate::getActivePartInfo() */

int __thiscall dice::ref2::world::BFSoldierTemplate::getActivePartInfo(BFSoldierTemplate *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_164;
  undefined4 local_160;
  
  iVar2 = (**(code **)(*(int *)this + 0x8c))(this);
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = (**(code **)(*(int *)this + 0x8c))(this);
    while ((uint)(*(int *)(this + 700) - *(int *)(this + 0x2b8) >> 3) <= iVar4 - 1U) {
      uVar3 = SoldierPartInfo::SoldierPartInfo((SoldierPartInfo *)&local_164);
      puVar1 = *(undefined4 **)(this + 700);
      if (puVar1 == *(undefined4 **)(this + 0x2c0)) {
        std::
        vector<dice::ref2::world::SoldierPartInfo,std::allocator<dice::ref2::world::SoldierPartInfo>>
        ::_M_insert_aux((vector<dice::ref2::world::SoldierPartInfo,std::allocator<dice::ref2::world::SoldierPartInfo>>
                         *)(this + 0x2b8),*(undefined4 *)(this + 700),&local_164,uVar3);
      }
      else {
        iVar2 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = local_160;
          *puVar1 = local_164;
          iVar2 = *(int *)(this + 700);
        }
        *(int *)(this + 700) = iVar2 + 8;
      }
    }
    iVar4 = *(int *)(this + 0x2b8) + (iVar4 - 1U) * 8;
  }
  return iVar4;
}

