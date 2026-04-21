/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DangerObject::~DangerObject
 * Entry: 006758d8
 * Naming: semantic
 */


/* dice::bf::ai::DangerObject::~DangerObject() */

void __thiscall dice::bf::ai::DangerObject::~DangerObject(DangerObject *this)

{
  *(undefined4 **)this = &DAT_009724ac;
  operator_delete(this);
  return;
}


