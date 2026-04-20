/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookAtObject::~BAPALookAtObject
 * Entry: 006e1390
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookAtObject::~BAPALookAtObject() */

void __thiscall dice::bf::ai::BAPALookAtObject::~BAPALookAtObject(BAPALookAtObject *this)

{
  *(undefined ***)this = &PTR_execute_00944520;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPALook::~BAPALook((BAPALook *)this);
  return;
}


