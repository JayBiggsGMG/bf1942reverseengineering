/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALook::~BAPALook
 * Entry: 006e0db0
 * Naming: semantic
 */


/* dice::bf::ai::BAPALook::~BAPALook() */

void __thiscall dice::bf::ai::BAPALook::~BAPALook(BAPALook *this)

{
  *(undefined ***)this = &PTR_execute_009444d0;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


