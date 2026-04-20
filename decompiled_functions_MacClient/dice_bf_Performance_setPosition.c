/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::setPosition
 * Entry: 003ca098
 * Naming: semantic
 */


/* dice::bf::Performance::setPosition(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::Performance::setPosition(Performance *this,Vec3 *param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,param_1);
  }
  return;
}


