// Original: getSoldierPose
// Cleaned: getSoldierPose
// Address: 0x085D9200


/* dice::bf::ai::AIObject::getSoldierPose() */

undefined4 __thiscall dice::bf::ai::AIObject::getSoldierPose(AIObject *this)

{
  BFSoldier *this_00;
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  this_00 = (BFSoldier *)(**(code **)(*(int *)this + 0x10))(this);
  iVar1 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x28))
                    (*(int **)(this_00 + 0x4c),ref2::world::CID_BFSoldierTemplate);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = ref2::world::BFSoldier::getPose(this_00);
    uVar2 = 2;
    if (iVar1 != 1) {
      if (iVar1 < 2) {
        uVar2 = 1;
        bVar3 = iVar1 == 0;
      }
      else {
        uVar2 = 3;
        bVar3 = iVar1 == 2;
      }
      if (!bVar3) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

