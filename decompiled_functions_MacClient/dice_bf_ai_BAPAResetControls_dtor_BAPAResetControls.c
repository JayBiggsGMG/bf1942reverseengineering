/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAResetControls::~BAPAResetControls
 * Entry: 006e5dc4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAResetControls::~BAPAResetControls() */

void __thiscall dice::bf::ai::BAPAResetControls::~BAPAResetControls(BAPAResetControls *this)

{
  *(undefined ***)this = &PTR_execute_009448bc;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


