// Original: clearStack
// Cleaned: clearStack
// Address: 0x086130A0


/* dice::bf::ai::BAPDebugger::clearStack() */

void __thiscall dice::bf::ai::BAPDebugger::clearStack(BAPDebugger *this)

{
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x1c));
  return;
}

