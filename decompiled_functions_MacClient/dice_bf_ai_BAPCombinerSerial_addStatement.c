/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerSerial::addStatement
 * Entry: 006f4aac
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerSerial::addStatement(dice::bf::ai::BAPStatement*) */

void __thiscall
dice::bf::ai::BAPCombinerSerial::addStatement(BAPCombinerSerial *this,BAPStatement *param_1)

{
  BAPStatement *pBStack0000001c;
  undefined1 auStack_20 [4];
  BAPCombinerSerial *local_1c [7];
  
  local_1c[0] = this + 0x18;
  *(BAPCombinerSerial **)(param_1 + 4) = this;
  pBStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_20,(longlong)(int)this + 0x14,local_1c,&stack0x0000001c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
  return;
}


