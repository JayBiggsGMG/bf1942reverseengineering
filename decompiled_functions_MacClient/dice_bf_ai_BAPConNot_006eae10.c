/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConNot::BAPConNot
 * Entry: 006eae10
 * Naming: semantic
 */


/* dice::bf::ai::BAPConNot::BAPConNot(std::list<dice::bf::ai::BAPCondition*,
   std::allocator<dice::bf::ai::BAPCondition*> >&) */

void __thiscall dice::bf::ai::BAPConNot::BAPConNot(BAPConNot *this,list *param_1)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BAPConNot *local_28;
  undefined1 auStack_24 [4];
  BAPConNot *local_20 [8];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00972e8c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  local_28 = this + 0xc;
  *(undefined ***)this = &PTR_evaluate_00944b48;
  local_2c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,(longlong)(int)this + 8,&local_2c,&local_28);
  local_20[0] = this + 0xc;
  *(BAPConNot **)(*(int *)(*(int *)(param_1 + 8) + 8) + 4) = this;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_24,(longlong)(int)this + 8,local_20,(ulonglong)*(uint *)(param_1 + 8) + 8);
  return;
}


