// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851C190


/* dice::bf::ai::(anonymous namespace)::ConsoleClass642::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass642::executeObjectMethod(ConsoleClass642 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass642)0x0;
    KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
  }
  return 0;
}

