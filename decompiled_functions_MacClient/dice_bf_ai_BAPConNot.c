/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConNot::BAPConNot
 * Entry: 006ead80
 * Naming: semantic
 */


/* dice::bf::ai::BAPConNot::BAPConNot(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConNot::BAPConNot(BAPConNot *this,BAPCondition *param_1)

{
  BAPCondition *pBStack0000001c;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00972e8c;
  pBStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  *(undefined ***)this = &PTR_evaluate_00944b48;
  *(BAPConNot **)(pBStack0000001c + 4) = this;
  local_1c[0] = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_20,(longlong)(int)this + 8,local_1c,&stack0x0000001c);
  return;
}


