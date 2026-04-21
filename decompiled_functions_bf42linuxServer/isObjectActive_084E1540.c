// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084E1540


/* dice::bf::ai::(anonymous namespace)::ConsoleClass300::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass300::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIConsole::getActiveAIMain();
  return iVar1 != 0;
}

