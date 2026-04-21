/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectVisible::~BAPConObjectVisible
 * Entry: 006ef558
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectVisible::~BAPConObjectVisible() */

void __thiscall dice::bf::ai::BAPConObjectVisible::~BAPConObjectVisible(BAPConObjectVisible *this)

{
  *(undefined ***)this = &PTR_evaluate_00944cd0;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectVisible *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a97fcc == (BAPConObjectVisible *)0x0) {
        DAT_00a97fcc = this + -4;
        DAT_00a97fd0 = DAT_00a97fcc;
      }
      else {
        *(BAPConObjectVisible **)DAT_00a97fd0 = this + -4;
        DAT_00a97fd0 = *(BAPConObjectVisible **)DAT_00a97fd0;
      }
      *(int *)DAT_00a97fd0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


