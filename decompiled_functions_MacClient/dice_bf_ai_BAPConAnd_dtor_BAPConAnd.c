/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConAnd::~BAPConAnd
 * Entry: 006e9fe0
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
  return;
}


