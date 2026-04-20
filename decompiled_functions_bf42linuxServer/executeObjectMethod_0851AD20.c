// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851AD20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass632::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass632::executeObjectMethod(ConsoleClass632 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass632)0x0;
    iVar3 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    *(undefined4 *)(*(int *)(iVar3 + 0x3c) + iVar1 * 4) = uVar2;
  }
  return 0;
}

