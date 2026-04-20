/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IAIObject::~IAIObject
 * Entry: 00739648
 * Naming: semantic
 */


/* dice::bf::ai::IAIObject::~IAIObject() */

void __thiscall dice::bf::ai::IAIObject::~IAIObject(IAIObject *this)

{
  *(undefined **)this = &DAT_00946270;
  operator_delete(this);
  return;
}


