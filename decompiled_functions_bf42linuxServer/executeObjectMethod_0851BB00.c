// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851BB00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass640::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass640::executeObjectMethod(ConsoleClass640 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass640)0x0;
    KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
  }
  return 0;
}

