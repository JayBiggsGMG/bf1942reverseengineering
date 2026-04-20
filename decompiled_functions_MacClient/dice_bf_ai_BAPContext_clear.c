/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPContext::clear
 * Entry: 006f76a4
 * Naming: semantic
 */


/* dice::bf::ai::BAPContext::clear() */

void __thiscall dice::bf::ai::BAPContext::clear(BAPContext *this)

{
  BAPContext *pBVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPContext *local_18 [6];
  
  for (pBVar1 = *(BAPContext **)(this + 8); pBVar1 != this + 4;
      pBVar1 = *(BAPContext **)(pBVar1 + 4)) {
    if (*(int **)(pBVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pBVar1 + 8) + 4))();
    }
  }
  local_18[0] = this + 4;
  local_1c = *(undefined4 *)(this + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this,&local_1c,local_18);
  return;
}


