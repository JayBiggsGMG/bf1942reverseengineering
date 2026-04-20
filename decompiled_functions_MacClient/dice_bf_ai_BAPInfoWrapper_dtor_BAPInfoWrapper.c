/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper
 * Entry: 006f28d4
 * Naming: semantic
 */


/* dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper() */

void __thiscall dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper(BAPInfoWrapper *this)

{
  *(undefined ***)this = &PTR_execute_00944e20;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


