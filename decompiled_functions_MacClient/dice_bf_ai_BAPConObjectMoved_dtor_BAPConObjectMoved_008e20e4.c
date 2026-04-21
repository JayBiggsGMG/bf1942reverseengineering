/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectMoved::~BAPConObjectMoved
 * Entry: 008e20e4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectMoved::~BAPConObjectMoved() */

void __thiscall dice::bf::ai::BAPConObjectMoved::~BAPConObjectMoved(BAPConObjectMoved *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectMoved *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a97d8c == (BAPConObjectMoved *)0x0) {
        DAT_00a97d8c = this + -4;
        DAT_00a97d90 = DAT_00a97d8c;
      }
      else {
        *(BAPConObjectMoved **)DAT_00a97d90 = this + -4;
        DAT_00a97d90 = *(BAPConObjectMoved **)DAT_00a97d90;
      }
      *(int *)DAT_00a97d90 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


