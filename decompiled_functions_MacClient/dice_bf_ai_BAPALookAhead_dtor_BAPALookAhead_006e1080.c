/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookAhead::~BAPALookAhead
 * Entry: 006e1080
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookAhead::~BAPALookAhead() */

void __thiscall dice::bf::ai::BAPALookAhead::~BAPALookAhead(BAPALookAhead *this)

{
  *(undefined ***)this = &PTR_execute_009444f8;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPALook::~BAPALook((BAPALook *)this);
  if (this != (BAPALookAhead *)0x0) {
    if (s_pool == 0x34) {
      if (DAT_00a970f4 == (BAPALookAhead *)0x0) {
        DAT_00a970f4 = this + -4;
        DAT_00a970f8 = DAT_00a970f4;
      }
      else {
        *(BAPALookAhead **)DAT_00a970f8 = this + -4;
        DAT_00a970f8 = *(BAPALookAhead **)DAT_00a970f8;
      }
      *(int *)DAT_00a970f8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


