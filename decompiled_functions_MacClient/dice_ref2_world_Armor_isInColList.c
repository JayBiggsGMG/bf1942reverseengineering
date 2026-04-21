/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::isInColList
 * Entry: 008c1c98
 * Naming: semantic
 */


/* dice::ref2::world::Armor::isInColList(dice::ref2::world::IObject*) */

undefined8 __thiscall dice::ref2::world::Armor::isInColList(Armor *this,IObject *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xd4);
  while( true ) {
    if (uVar1 == *(uint *)(this + 0xd8)) {
      return 0;
    }
    if (*(IObject **)(this + uVar1 * 4 + 0x54) == param_1) break;
    uVar1 = uVar1 + 1 & 0xf;
  }
  return 1;
}


