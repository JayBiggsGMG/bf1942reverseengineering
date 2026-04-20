/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOr::~BAPConOr
 * Entry: 006ef8e8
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
  return;
}


