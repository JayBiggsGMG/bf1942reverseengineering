/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::getValidPosition
 * Entry: 0066a4b8
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::getValidPosition(dice::ref2::Pos3&) */

undefined8 __thiscall
dice::bf::ai::IPIMobileKnown::getValidPosition(IPIMobileKnown *this,Pos3 *param_1)

{
  undefined4 uVar1;
  
  if (this[0x2c] == (IPIMobileKnown)0x0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x28);
  return 1;
}


