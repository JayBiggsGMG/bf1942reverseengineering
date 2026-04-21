/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectSpeed::~BAPConObjectSpeed
 * Entry: 006ee190
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectSpeed::~BAPConObjectSpeed() */

void __thiscall dice::bf::ai::BAPConObjectSpeed::~BAPConObjectSpeed(BAPConObjectSpeed *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c70;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectSpeed *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_00a97e1c == (BAPConObjectSpeed *)0x0) {
        DAT_00a97e1c = this + -4;
        DAT_00a97e20 = DAT_00a97e1c;
      }
      else {
        *(BAPConObjectSpeed **)DAT_00a97e20 = this + -4;
        DAT_00a97e20 = *(BAPConObjectSpeed **)DAT_00a97e20;
      }
      *(int *)DAT_00a97e20 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


