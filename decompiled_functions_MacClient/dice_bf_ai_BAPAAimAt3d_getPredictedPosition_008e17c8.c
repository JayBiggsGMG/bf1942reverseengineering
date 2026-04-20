/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt3d::getPredictedPosition
 * Entry: 008e17c8
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt3d::getPredictedPosition(dice::ref2::Vec3&) const */

BAPAAimAt3d __thiscall
dice::bf::ai::BAPAAimAt3d::getPredictedPosition(BAPAAimAt3d *this,Vec3 *param_1)

{
  BAPAAimAt3d BVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(this + 0xb8);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0xb4);
  uVar3 = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(param_1 + 4) = uVar2;
  BVar1 = this[0x104];
  *(undefined4 *)(param_1 + 8) = uVar3;
  return BVar1;
}


