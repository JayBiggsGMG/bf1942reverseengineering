/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject::getPredictedPosition
 * Entry: 006de654
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject::getPredictedPosition(dice::ref2::Pos3&) const */

bool __thiscall
dice::bf::ai::BAPAAimAtObject::getPredictedPosition(BAPAAimAtObject *this,Pos3 *param_1)

{
  BAPAAimAtObject BVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  BVar1 = this[0x194];
  if (BVar1 != (BAPAAimAtObject)0x0) {
    uVar2 = *(undefined4 *)(this + 0x148);
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x144);
    uVar3 = *(undefined4 *)(this + 0x14c);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return BVar1 != (BAPAAimAtObject)0x0;
}


