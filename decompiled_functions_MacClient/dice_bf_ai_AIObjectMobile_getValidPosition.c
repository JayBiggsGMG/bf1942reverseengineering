/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::getValidPosition
 * Entry: 0065b684
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::getValidPosition(dice::ref2::Pos3&) const */

undefined8 __thiscall
dice::bf::ai::AIObjectMobile::getValidPosition(AIObjectMobile *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (this[0x2c] == (AIObjectMobile)0x0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
  uVar2 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 1;
}


