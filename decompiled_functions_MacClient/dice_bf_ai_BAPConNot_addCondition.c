/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConNot::addCondition
 * Entry: 006eb200
 * Naming: semantic
 */


/* dice::bf::ai::BAPConNot::addCondition(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConNot::addCondition(BAPConNot *this,BAPCondition *param_1)

{
  BAPCondition *pBStack0000001c;
  undefined1 auStack_10 [4];
  undefined4 local_c [3];
  
  if (*(int *)(this + 8) == 0) {
    *(BAPConNot **)(param_1 + 4) = this;
    local_c[0] = *(undefined4 *)(this + 0x10);
    pBStack0000001c = param_1;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_10,(longlong)(int)this + 8,local_c,&stack0x0000001c);
  }
  return;
}


