/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::isNotFireingOrHaveRecoil
 * Entry: 000dff18
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::isNotFireingOrHaveRecoil() */

undefined8 __thiscall dice::ref2::world::BFSoldier::isNotFireingOrHaveRecoil(BFSoldier *this)

{
  FireArms *this_00;
  int iVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)(this + 0x56c) != 0) {
    return 0;
  }
  this_00 = (FireArms *)(**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
  if (((this_00 != (FireArms *)0x0) && (*(int **)(this_00 + 0x4c) != (int *)0x0)) &&
     (iVar1 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar1 == 0x9497)) {
    dVar2 = (double)FireArms::getTimeToFireFinished(this_00);
    dVar3 = (double)FireArms::getTimeToNotAllowChange(this_00);
    if (dVar3 == -1.0) {
      if (0.0 < dVar2) {
        return 0;
      }
    }
    else if (dVar3 < dVar2) {
      return 0;
    }
  }
  return 1;
}


