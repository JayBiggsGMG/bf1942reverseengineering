/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::setOperator
 * Entry: 00837ac0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::setOperator(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::tool::ObjectEditor2::setOperator(ObjectEditor2 *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 0x3c) = param_1;
  return;
}


