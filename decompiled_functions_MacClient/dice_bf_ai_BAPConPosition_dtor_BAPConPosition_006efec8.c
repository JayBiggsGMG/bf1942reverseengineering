/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConPosition::~BAPConPosition
 * Entry: 006efec8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConPosition::~BAPConPosition() */

void __thiscall dice::bf::ai::BAPConPosition::~BAPConPosition(BAPConPosition *this)

{
  *(undefined ***)this = &PTR_evaluate_00944d08;
  operator_delete(*(void **)(this + 8));
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConPosition *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a98084 == (BAPConPosition *)0x0) {
        DAT_00a98084 = this + -4;
        DAT_00a98088 = DAT_00a98084;
      }
      else {
        *(BAPConPosition **)DAT_00a98088 = this + -4;
        DAT_00a98088 = *(BAPConPosition **)DAT_00a98088;
      }
      *(int *)DAT_00a98088 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


