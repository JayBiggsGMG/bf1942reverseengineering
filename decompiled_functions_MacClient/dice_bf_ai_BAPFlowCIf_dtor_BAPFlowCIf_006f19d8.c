/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCIf::~BAPFlowCIf
 * Entry: 006f19d8
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCIf::~BAPFlowCIf() */

void __thiscall dice::bf::ai::BAPFlowCIf::~BAPFlowCIf(BAPFlowCIf *this)

{
  *(undefined ***)this = &PTR_execute_00944da8;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 8))();
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 8))();
  }
  *(undefined **)this = &DAT_0097347c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPFlowCIf *)0x0) {
    if (s_pool == 0x28) {
      if (DAT_00a9828c == (BAPFlowCIf *)0x0) {
        DAT_00a9828c = this + -4;
        DAT_00a98290 = DAT_00a9828c;
      }
      else {
        *(BAPFlowCIf **)DAT_00a98290 = this + -4;
        DAT_00a98290 = *(BAPFlowCIf **)DAT_00a98290;
      }
      *(int *)DAT_00a98290 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


