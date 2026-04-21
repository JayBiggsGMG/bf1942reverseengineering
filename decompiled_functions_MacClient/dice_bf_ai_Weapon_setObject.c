/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::setObject
 * Entry: 0082b9c8
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::setObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::Weapon::setObject(Weapon *this,IObject *param_1)

{
  *(IObject **)(this + 8) = param_1;
  return;
}


