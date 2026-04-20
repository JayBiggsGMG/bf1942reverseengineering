// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818C4F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass418::executeObjectMethod() */

ConsoleClass418 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass418::executeObjectMethod
          (ConsoleClass418 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass418 *pCVar3;
  undefined4 uVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass418)0x1;
    pCVar3 = this + 0xa4;
    uVar4 = (**(code **)(*objectTemplateManager + 0x4c))
                      (objectTemplateManager,(string *)local_2c,(string *)local_3c);
    *(undefined4 *)(this + 0xa4) = uVar4;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar3 = (ConsoleClass418 *)0x0;
  }
  return pCVar3;
}

