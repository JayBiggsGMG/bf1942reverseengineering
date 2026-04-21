/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConAnd::BAPConAnd
 * Entry: 006e9f54
 * Naming: semantic
 */


/* dice::bf::ai::BAPConAnd::BAPConAnd() */

void __thiscall dice::bf::ai::BAPConAnd::BAPConAnd(BAPConAnd *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPConAnd *local_18 [6];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00972e8c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  local_18[0] = this + 0xc;
  *(undefined ***)this = &PTR_evaluate_00944ae0;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  return;
}


