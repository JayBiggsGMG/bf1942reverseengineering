/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection
 * Entry: 006e2688
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection() */

void __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection(BAPAMoveTo3dDirection *this)

{
  *(undefined ***)this = &PTR_execute_00944620;
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPAMoveTo3dDirection *)0x0) {
    if (s_pool == 0x88) {
      if (DAT_00a97234 == (BAPAMoveTo3dDirection *)0x0) {
        DAT_00a97234 = this + -4;
        DAT_00a97238 = DAT_00a97234;
      }
      else {
        *(BAPAMoveTo3dDirection **)DAT_00a97238 = this + -4;
        DAT_00a97238 = *(BAPAMoveTo3dDirection **)DAT_00a97238;
      }
      *(int *)DAT_00a97238 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


