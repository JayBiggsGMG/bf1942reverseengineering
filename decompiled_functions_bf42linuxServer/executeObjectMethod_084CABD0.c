// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CABD0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass172::executeObjectMethod() */

ConsoleClass172 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass172::executeObjectMethod(ConsoleClass172 *this)

{
  bool bVar1;
  ConsoleClass172 CVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass172)0x1;
    CVar2 = (ConsoleClass172)AILODManager::lodEnable(AILODManager::m_instance);
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass172 *)0x0;
    }
    bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
    this[0xa0] = (ConsoleClass172)0x1;
    CVar2 = (ConsoleClass172)AILODManager::lodEnable(AILODManager::m_instance,bVar1);
  }
  this[0xa2] = CVar2;
  return this + 0xa2;
}

