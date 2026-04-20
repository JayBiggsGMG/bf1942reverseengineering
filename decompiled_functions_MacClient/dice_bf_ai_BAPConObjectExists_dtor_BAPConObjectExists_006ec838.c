/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectExists::~BAPConObjectExists
 * Entry: 006ec838
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectExists::~BAPConObjectExists() */

void __thiscall dice::bf::ai::BAPConObjectExists::~BAPConObjectExists(BAPConObjectExists *this)

{
  *(undefined ***)this = &PTR_evaluate_00944bc8;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectExists *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a97bdc == (BAPConObjectExists *)0x0) {
        DAT_00a97bdc = this + -4;
        DAT_00a97be0 = DAT_00a97bdc;
      }
      else {
        *(BAPConObjectExists **)DAT_00a97be0 = this + -4;
        DAT_00a97be0 = *(BAPConObjectExists **)DAT_00a97be0;
      }
      *(int *)DAT_00a97be0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


