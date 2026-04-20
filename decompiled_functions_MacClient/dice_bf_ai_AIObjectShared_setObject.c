/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::setObject
 * Entry: 006617a4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::setObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::AIObjectShared::setObject(AIObjectShared *this,IObject *param_1)

{
  *(IObject **)(this + 0x34) = param_1;
  return;
}


