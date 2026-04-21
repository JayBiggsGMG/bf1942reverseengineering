/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPEmpty::WPEmpty
 * Entry: 007082d4
 * Naming: semantic
 */


/* dice::bf::ai::WPEmpty::WPEmpty(dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::WPEmpty::WPEmpty(WPEmpty *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  this[4] = (WPEmpty)0x1;
  uVar3 = *(undefined4 *)(param_1 + 8);
  this[5] = (WPEmpty)0x0;
  this[6] = (WPEmpty)0x0;
  *(undefined ***)this = &PTR__WPEmpty_00945380;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  return;
}


