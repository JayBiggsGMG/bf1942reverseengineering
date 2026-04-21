/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial
 * Entry: 006f45b8
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial(std::list<dice::bf::ai::BAPStatement*,
   std::allocator<dice::bf::ai::BAPStatement*> >&, int) */

void __thiscall
dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial
          (BAPCombinerSerial *this,list *param_1,int param_2)

{
  BAPCombinerSerial *pBVar1;
  undefined4 local_18 [6];
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined **)this = &DAT_009736d0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x14));
  this[0x24] = (BAPCombinerSerial)0x1;
  *(undefined ***)this = &PTR_execute_00944f90;
  *(int *)(this + 0x10) = param_2;
  if (this + 0x14 != (BAPCombinerSerial *)param_1) {
    std::__list_imp<void_const*,std::allocator<void_const*>>::advance_to((ulong)local_18);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    do_assign<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              ((__list_imp<void_const*,std::allocator<void_const*>> *)(this + 0x14),
               *(undefined4 *)(param_1 + 8),local_18[0],(longlong)(int)param_1 + 4);
  }
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
  for (pBVar1 = *(BAPCombinerSerial **)(this + 0x1c); pBVar1 != this + 0x18;
      pBVar1 = *(BAPCombinerSerial **)(pBVar1 + 4)) {
    *(BAPCombinerSerial **)(*(int *)(pBVar1 + 8) + 4) = this;
  }
  return;
}


