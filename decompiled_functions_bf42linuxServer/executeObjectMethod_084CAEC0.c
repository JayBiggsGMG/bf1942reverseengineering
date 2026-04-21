// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CAEC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass173::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass173::executeObjectMethod(ConsoleClass173 *this)

{
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass173)0x0;
    AILODManager::setBasicLODDistance(AILODManager::m_instance,fVar1);
  }
  return 0;
}

