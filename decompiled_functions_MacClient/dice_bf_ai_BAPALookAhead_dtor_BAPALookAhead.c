/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookAhead::~BAPALookAhead
 * Entry: 006e101c
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookAhead::~BAPALookAhead() */

void __thiscall dice::bf::ai::BAPALookAhead::~BAPALookAhead(BAPALookAhead *this)

{
  *(undefined ***)this = &PTR_execute_009444f8;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPALook::~BAPALook((BAPALook *)this);
  return;
}


