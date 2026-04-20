/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPDebugger::clear
 * Entry: 0062b678
 * Naming: semantic
 */


/* dice::bf::ai::BAPDebugger::clear() */

void __thiscall dice::bf::ai::BAPDebugger::clear(BAPDebugger *this)

{
  clearDebugStatement(this);
  clearStack(this);
  return;
}


