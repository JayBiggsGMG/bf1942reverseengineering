/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConAnd::~BAPConAnd
 * Entry: 006ea0b0
 * Naming: semantic
 */


/* dice::bf::ai::BAPConAnd::~BAPConAnd() */

void __thiscall dice::bf::ai::BAPConAnd::~BAPConAnd(BAPConAnd *this)

{
  BAPConAnd *pBVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPConAnd *local_18 [6];
  
  *(undefined ***)this = &PTR_evaluate_00944ae0;
  for (pBVar1 = *(BAPConAnd **)(this + 0x10); pBVar1 != this + 0xc;
      pBVar1 = *(BAPConAnd **)(pBVar1 + 4)) {
    if (*(int **)(pBVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pBVar1 + 8) + 0xc))();
    }
  }
  local_18[0] = this + 0xc;
  *(undefined **)this = &DAT_00972e8c;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 8,&local_1c,local_18);
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConAnd *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a978f4 == (BAPConAnd *)0x0) {
        DAT_00a978f4 = this + -4;
        DAT_00a978f8 = DAT_00a978f4;
      }
      else {
        *(BAPConAnd **)DAT_00a978f8 = this + -4;
        DAT_00a978f8 = *(BAPConAnd **)DAT_00a978f8;
      }
      *(int *)DAT_00a978f8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


