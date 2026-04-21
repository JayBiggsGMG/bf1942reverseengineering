// Original: clear
// Cleaned: clear
// Address: 0x08613070


/* dice::bf::ai::BAPDebugger::clear() */

void __thiscall dice::bf::ai::BAPDebugger::clear(BAPDebugger *this)

{
  clearDebugStatement(this);
  clearStack(this);
  return;
}

