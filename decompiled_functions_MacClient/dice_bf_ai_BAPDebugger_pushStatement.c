/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPDebugger::pushStatement
 * Entry: 0062b578
 * Naming: semantic
 */


/* dice::bf::ai::BAPDebugger::pushStatement(dice::bf::ai::BAPStatement*) */

void __thiscall dice::bf::ai::BAPDebugger::pushStatement(BAPDebugger *this,BAPStatement *param_1)

{
  BAPStatement *pBStack0000001c;
  undefined1 auStack_10 [4];
  BAPDebugger *local_c [3];
  
  local_c[0] = this + 0x20;
  pBStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,(longlong)(int)this + 0x1c,local_c,&stack0x0000001c);
  return;
}


