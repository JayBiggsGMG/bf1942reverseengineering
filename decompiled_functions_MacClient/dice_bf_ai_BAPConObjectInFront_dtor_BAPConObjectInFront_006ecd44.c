/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectInFront::~BAPConObjectInFront
 * Entry: 006ecd44
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectInFront::~BAPConObjectInFront() */

void __thiscall dice::bf::ai::BAPConObjectInFront::~BAPConObjectInFront(BAPConObjectInFront *this)

{
  *(undefined ***)this = &PTR_evaluate_00944bf8;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectInFront *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_00a97c6c == (BAPConObjectInFront *)0x0) {
        DAT_00a97c6c = this + -4;
        DAT_00a97c70 = DAT_00a97c6c;
      }
      else {
        *(BAPConObjectInFront **)DAT_00a97c70 = this + -4;
        DAT_00a97c70 = *(BAPConObjectInFront **)DAT_00a97c70;
      }
      *(int *)DAT_00a97c70 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


