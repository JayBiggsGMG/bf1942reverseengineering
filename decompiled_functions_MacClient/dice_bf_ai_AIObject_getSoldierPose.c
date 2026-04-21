/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::getSoldierPose
 * Entry: 006572a8
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::getSoldierPose() */

undefined8 __thiscall dice::bf::ai::AIObject::getSoldierPose(AIObject *this)

{
  BFSoldier *this_00;
  ulonglong uVar1;
  int iVar3;
  undefined8 uVar2;
  
  this_00 = (BFSoldier *)(**(code **)(*(int *)this + 0x10))();
  uVar1 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x28))(*(int **)(this_00 + 0x4c),0x9493);
  if ((longlong)((-uVar1 | uVar1) << 0x20) < 0) {
    iVar3 = ref2::world::BFSoldier::getPose(this_00);
    if (iVar3 == 1) {
      uVar2 = 2;
    }
    else {
      if (iVar3 < 1) {
        if (-1 < iVar3) {
          return 1;
        }
      }
      else if (iVar3 < 3) {
        return 3;
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


