// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851C550


/* dice::bf::ai::(anonymous namespace)::ConsoleClass643::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass643::executeObjectMethod(ConsoleClass643 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass643)0x0;
    iVar3 = KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
    *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1 * 4) = uVar2;
  }
  return 0;
}

