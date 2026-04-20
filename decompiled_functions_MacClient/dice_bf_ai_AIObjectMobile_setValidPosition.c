/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::setValidPosition
 * Entry: 0065b6b8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::setValidPosition(dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::AIObjectMobile::setValidPosition(AIObjectMobile *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)param_1;
  this[0x2c] = (AIObjectMobile)0x1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(this + 0x28) = uVar1;
  return;
}


