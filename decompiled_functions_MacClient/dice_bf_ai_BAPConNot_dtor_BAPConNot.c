/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConNot::~BAPConNot
 * Entry: 006eaf60
 * Naming: semantic
 */


/* dice::bf::ai::BAPConNot::~BAPConNot() */

void __thiscall dice::bf::ai::BAPConNot::~BAPConNot(BAPConNot *this)

{
  BAPConNot *pBVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPConNot *local_18 [6];
  
  *(undefined ***)this = &PTR_evaluate_00944b48;
  for (pBVar1 = *(BAPConNot **)(this + 0x10); pBVar1 != this + 0xc;
      pBVar1 = *(BAPConNot **)(pBVar1 + 4)) {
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
  if (this != (BAPConNot *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a97a94 == (BAPConNot *)0x0) {
        DAT_00a97a94 = this + -4;
        DAT_00a97a98 = DAT_00a97a94;
      }
      else {
        *(BAPConNot **)DAT_00a97a98 = this + -4;
        DAT_00a97a98 = *(BAPConNot **)DAT_00a97a98;
      }
      *(int *)DAT_00a97a98 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


