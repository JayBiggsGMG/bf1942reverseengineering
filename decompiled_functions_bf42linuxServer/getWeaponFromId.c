// Original: getWeaponFromId
// Cleaned: getWeaponFromId
// Address: 0x082840F0


/* dice::ref2::world::BFSoldier::getWeaponFromId(int) */

undefined4 __thiscall dice::ref2::world::BFSoldier::getWeaponFromId(BFSoldier *this,int param_1)

{
  int *piVar1;
  int iVar2;
  ostream *this_00;
  undefined4 uVar3;
  BFSoldier *pBVar4;
  BFSoldier *pBVar5;
  BFSoldier *pBVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar7 = 0;
  pBVar4 = *(BFSoldier **)(this + 0x110);
  pBVar6 = this;
  if (pBVar4 != *(BFSoldier **)(this + 0x114)) {
    pBVar5 = pBVar4 + 4;
    do {
      iVar2 = *(int *)(pBVar5 + -4);
      if (*(int *)(iVar2 + 0x48) == param_1) {
        uVar3 = (**(code **)(*(int *)this + 0x160))(this,iVar7,iVar2,iVar2);
        return uVar3;
      }
      iVar7 = iVar7 + 1;
      pBVar6 = pBVar4 + 8;
      bVar8 = pBVar5 != *(BFSoldier **)(this + 0x114);
      pBVar4 = pBVar5;
      pBVar5 = pBVar6;
    } while (bVar8);
  }
  std::string::string((string *)local_11c,"",local_12c);
  paVar10 = local_14c;
  puVar9 = &DAT_08663f96;
  std::string::string((string *)local_13c,"",paVar10);
  Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar9,paVar10,pBVar6);
  this_00 = std::operator<<(local_fc,"getWeaponFromId not found:");
  if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
    std::ostream::operator<<(this_00,param_1);
  }
  else {
    std::ostream::operator<<(this_00,param_1);
  }
  Debug::~Debug(local_10c);
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  return 0;
}

