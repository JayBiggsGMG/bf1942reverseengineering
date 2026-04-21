/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd
 * Entry: 006f14c4
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd() */

void __thiscall dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd(BAPFlowCEnd *this)

{
  *(undefined ***)this = &PTR_execute_00944d80;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  *(undefined **)this = &DAT_0097347c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPFlowCEnd *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a98264 == (BAPFlowCEnd *)0x0) {
        DAT_00a98264 = this + -4;
        DAT_00a98268 = DAT_00a98264;
      }
      else {
        *(BAPFlowCEnd **)DAT_00a98268 = this + -4;
        DAT_00a98268 = *(BAPFlowCEnd **)DAT_00a98268;
      }
      *(int *)DAT_00a98268 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


