/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtPoint::~BAPAAimAtPoint
 * Entry: 006df490
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtPoint::~BAPAAimAtPoint() */

void __thiscall dice::bf::ai::BAPAAimAtPoint::~BAPAAimAtPoint(BAPAAimAtPoint *this)

{
  *(undefined ***)this = &PTR_execute_009443f0;
  if (*(int **)(this + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x90) + 0xc))();
  }
  *(undefined ***)this = &PTR_execute_009442c0;
  Aimer::~Aimer((Aimer *)(this + 0x94));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPAAimAtPoint *)0x0) {
    if (s_pool == 0x198) {
      if (DAT_00a96fb4 == (BAPAAimAtPoint *)0x0) {
        DAT_00a96fb4 = this + -4;
        DAT_00a96fb8 = DAT_00a96fb4;
      }
      else {
        *(BAPAAimAtPoint **)DAT_00a96fb8 = this + -4;
        DAT_00a96fb8 = *(BAPAAimAtPoint **)DAT_00a96fb8;
      }
      *(int *)DAT_00a96fb8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


