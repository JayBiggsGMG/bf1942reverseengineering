/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOr::~BAPConOr
 * Entry: 006ef9b8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOr::~BAPConOr() */

void __thiscall dice::bf::ai::BAPConOr::~BAPConOr(BAPConOr *this)

{
  BAPConOr *pBVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPConOr *local_18 [6];
  
  *(undefined ***)this = &PTR_evaluate_00944ce8;
  for (pBVar1 = *(BAPConOr **)(this + 0x10); pBVar1 != this + 0xc;
      pBVar1 = *(BAPConOr **)(pBVar1 + 4)) {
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
  if (this != (BAPConOr *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a98014 == (BAPConOr *)0x0) {
        DAT_00a98014 = this + -4;
        DAT_00a98018 = DAT_00a98014;
      }
      else {
        *(BAPConOr **)DAT_00a98018 = this + -4;
        DAT_00a98018 = *(BAPConOr **)DAT_00a98018;
      }
      *(int *)DAT_00a98018 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


