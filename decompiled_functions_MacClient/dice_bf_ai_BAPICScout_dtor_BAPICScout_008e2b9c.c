/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICScout::~BAPICScout
 * Entry: 008e2b9c
 * Naming: semantic
 */


/* dice::bf::ai::BAPICScout::~BAPICScout() */

void __thiscall dice::bf::ai::BAPICScout::~BAPICScout(BAPICScout *this)

{
  *(undefined ***)this = &PTR_execute_00944fdc;
  *(undefined **)this = &DAT_00972640;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPICScout *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a985fc == (BAPICScout *)0x0) {
        DAT_00a985fc = this + -4;
        DAT_00a98600 = DAT_00a985fc;
      }
      else {
        *(BAPICScout **)DAT_00a98600 = this + -4;
        DAT_00a98600 = *(BAPICScout **)DAT_00a98600;
      }
      *(int *)DAT_00a98600 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


