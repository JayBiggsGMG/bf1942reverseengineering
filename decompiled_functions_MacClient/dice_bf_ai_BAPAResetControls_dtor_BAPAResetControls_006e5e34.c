/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAResetControls::~BAPAResetControls
 * Entry: 006e5e34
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
  if (this != (BAPAResetControls *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a9758c == (BAPAResetControls *)0x0) {
        DAT_00a9758c = this + -4;
        DAT_00a97590 = DAT_00a9758c;
      }
      else {
        *(BAPAResetControls **)DAT_00a97590 = this + -4;
        DAT_00a97590 = *(BAPAResetControls **)DAT_00a97590;
      }
      *(int *)DAT_00a97590 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


