/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::OverHeatRecover::setOverHeatData
 * Entry: 004316f0
 * Naming: semantic
 */


/* dice::bf::menu::OverHeatRecover::setOverHeatData(dice::ref2::world::FireArms*) */

void __thiscall
dice::bf::menu::OverHeatRecover::setOverHeatData(OverHeatRecover *this,FireArms *param_1)

{
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x240);
  return;
}


