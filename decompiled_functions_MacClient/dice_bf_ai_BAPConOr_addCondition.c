/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOr::addCondition
 * Entry: 006efbc4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOr::addCondition(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConOr::addCondition(BAPConOr *this,BAPCondition *param_1)

{
  BAPCondition *pBStack0000001c;
  undefined1 auStack_10 [4];
  BAPConOr *local_c [3];
  
  local_c[0] = this + 0xc;
  *(BAPConOr **)(param_1 + 4) = this;
  pBStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,(longlong)(int)this + 8,local_c,&stack0x0000001c);
  return;
}


