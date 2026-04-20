/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATrigger::~BAPATrigger
 * Entry: 006e7118
 * Naming: semantic
 */


/* dice::bf::ai::BAPATrigger::~BAPATrigger() */

void __thiscall dice::bf::ai::BAPATrigger::~BAPATrigger(BAPATrigger *this)

{
  *(undefined ***)this = &PTR_execute_00944994;
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0xc))();
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPATrigger *)0x0) {
    if (s_pool == 0x24) {
      if (DAT_00a9764c == (BAPATrigger *)0x0) {
        DAT_00a9764c = this + -4;
        DAT_00a97650 = DAT_00a9764c;
      }
      else {
        *(BAPATrigger **)DAT_00a97650 = this + -4;
        DAT_00a97650 = *(BAPATrigger **)DAT_00a97650;
      }
      *(int *)DAT_00a97650 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


