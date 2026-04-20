/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectOccupied::~BAPConObjectOccupied
 * Entry: 006edf8c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectOccupied::~BAPConObjectOccupied() */

void __thiscall
dice::bf::ai::BAPConObjectOccupied::~BAPConObjectOccupied(BAPConObjectOccupied *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c58;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectOccupied *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a97dd4 == (BAPConObjectOccupied *)0x0) {
        DAT_00a97dd4 = this + -4;
        DAT_00a97dd8 = DAT_00a97dd4;
      }
      else {
        *(BAPConObjectOccupied **)DAT_00a97dd8 = this + -4;
        DAT_00a97dd8 = *(BAPConObjectOccupied **)DAT_00a97dd8;
      }
      *(int *)DAT_00a97dd8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


