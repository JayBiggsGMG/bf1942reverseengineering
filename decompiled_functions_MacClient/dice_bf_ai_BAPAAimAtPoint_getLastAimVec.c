/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtPoint::getLastAimVec
 * Entry: 006dfb6c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtPoint::getLastAimVec(dice::ref2::Vec3&) const */

undefined8 __thiscall
dice::bf::ai::BAPAAimAtPoint::getLastAimVec(BAPAAimAtPoint *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (this[0x194] == (BAPAAimAtPoint)0x0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(this + 0x13c);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x138);
  uVar2 = *(undefined4 *)(this + 0x140);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 1;
}


