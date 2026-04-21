// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851BEC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass641::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass641::executeObjectMethod(ConsoleClass641 *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass641)0x0;
    piVar3 = (int *)KitTemplateManager::getActiveTemplate(KitTemplateManager::m_instance);
    *(undefined4 *)(*piVar3 + iVar1 * 4) = uVar2;
  }
  return 0;
}

