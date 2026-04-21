/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATriggerContinously::~BAPATriggerContinously
 * Entry: 006e7710
 * Naming: semantic
 */


/* dice::bf::ai::BAPATriggerContinously::~BAPATriggerContinously() */

void __thiscall
dice::bf::ai::BAPATriggerContinously::~BAPATriggerContinously(BAPATriggerContinously *this)

{
  *(undefined ***)this = &PTR_execute_009449b8;
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0xc))();
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0xc))();
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPATriggerContinously *)0x0) {
    if (s_pool == 0x28) {
      if (DAT_00a97694 == (BAPATriggerContinously *)0x0) {
        DAT_00a97694 = this + -4;
        DAT_00a97698 = DAT_00a97694;
      }
      else {
        *(BAPATriggerContinously **)DAT_00a97698 = this + -4;
        DAT_00a97698 = *(BAPATriggerContinously **)DAT_00a97698;
      }
      *(int *)DAT_00a97698 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


