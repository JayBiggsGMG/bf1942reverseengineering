// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085079F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass492::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass492::executeObjectMethod(ConsoleClass492 *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass492)0x0;
    iVar2 = AITemplateManager::getActiveTemplate(AITemplateManager::m_instance);
    if (-1 < iVar1) {
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 1 << ((byte)iVar1 & 0x1f);
    }
  }
  return 0;
}

