/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerSerial::~BAPCombinerSerial
 * Entry: 006f47f0
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerSerial::~BAPCombinerSerial() */

void __thiscall dice::bf::ai::BAPCombinerSerial::~BAPCombinerSerial(BAPCombinerSerial *this)

{
  BAPCombinerSerial *pBVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPCombinerSerial *local_18 [6];
  
  *(undefined ***)this = &PTR_execute_00944f90;
  for (pBVar1 = *(BAPCombinerSerial **)(this + 0x1c); pBVar1 != this + 0x18;
      pBVar1 = *(BAPCombinerSerial **)(pBVar1 + 4)) {
    if (*(int **)(pBVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pBVar1 + 8) + 8))();
    }
  }
  local_18[0] = this + 0x18;
  *(undefined **)this = &DAT_009736d0;
  local_1c = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 0x14,&local_1c,local_18);
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPCombinerSerial *)0x0) {
    if (s_pool == 0x28) {
      if (DAT_00a9856c == (BAPCombinerSerial *)0x0) {
        DAT_00a9856c = this + -4;
        DAT_00a98570 = DAT_00a9856c;
      }
      else {
        *(BAPCombinerSerial **)DAT_00a98570 = this + -4;
        DAT_00a98570 = *(BAPCombinerSerial **)DAT_00a98570;
      }
      *(int *)DAT_00a98570 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


