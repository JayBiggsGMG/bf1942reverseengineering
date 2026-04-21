// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0851D290


/* dice::bf::ai::(anonymous namespace)::ConsoleClass653::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass653::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = AIConsole::getSinglePlayerInstance();
  return iVar1 != 0;
}

