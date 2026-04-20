/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCWait::~BAPFlowCWait
 * Entry: 006f1fec
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCWait::~BAPFlowCWait() */

void __thiscall dice::bf::ai::BAPFlowCWait::~BAPFlowCWait(BAPFlowCWait *this)

{
  *(undefined ***)this = &PTR_execute_00944dd0;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  *(undefined **)this = &DAT_0097347c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPFlowCWait *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a982d4 == (BAPFlowCWait *)0x0) {
        DAT_00a982d4 = this + -4;
        DAT_00a982d8 = DAT_00a982d4;
      }
      else {
        *(BAPFlowCWait **)DAT_00a982d8 = this + -4;
        DAT_00a982d8 = *(BAPFlowCWait **)DAT_00a982d8;
      }
      *(int *)DAT_00a982d8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


