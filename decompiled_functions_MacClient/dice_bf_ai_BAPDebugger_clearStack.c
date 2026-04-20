/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPDebugger::clearStack
 * Entry: 0062b6ac
 * Naming: semantic
 */


/* dice::bf::ai::BAPDebugger::clearStack() */

void __thiscall dice::bf::ai::BAPDebugger::clearStack(BAPDebugger *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  BAPDebugger *local_8 [2];
  
  local_8[0] = this + 0x20;
  local_c = *(undefined4 *)(this + 0x24);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,(longlong)(int)this + 0x1c,&local_c,local_8);
  return;
}


