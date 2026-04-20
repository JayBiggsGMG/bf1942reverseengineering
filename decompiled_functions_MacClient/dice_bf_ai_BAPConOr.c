/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOr::BAPConOr
 * Entry: 006ef768
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOr::BAPConOr(std::list<dice::bf::ai::BAPCondition*,
   std::allocator<dice::bf::ai::BAPCondition*> >&) */

void __thiscall dice::bf::ai::BAPConOr::BAPConOr(BAPConOr *this,list *param_1)

{
  BAPConOr *pBVar1;
  undefined4 local_18 [6];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00972e8c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  *(undefined ***)this = &PTR_evaluate_00944ce8;
  if (this + 8 != (BAPConOr *)param_1) {
    std::__list_imp<void_const*,std::allocator<void_const*>>::advance_to((ulong)local_18);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    do_assign<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              ((__list_imp<void_const*,std::allocator<void_const*>> *)(this + 8),
               *(undefined4 *)(param_1 + 8),local_18[0],(longlong)(int)param_1 + 4);
  }
  for (pBVar1 = *(BAPConOr **)(this + 0x10); pBVar1 != this + 0xc;
      pBVar1 = *(BAPConOr **)(pBVar1 + 4)) {
    *(BAPConOr **)(*(int *)(pBVar1 + 8) + 4) = this;
  }
  return;
}


