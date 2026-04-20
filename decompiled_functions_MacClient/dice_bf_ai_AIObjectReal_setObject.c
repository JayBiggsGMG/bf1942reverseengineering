/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::setObject
 * Entry: 0065f214
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::setObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::AIObjectReal::setObject(AIObjectReal *this,IObject *param_1)

{
  *(IObject **)(this + 0x3c) = param_1;
  return;
}


