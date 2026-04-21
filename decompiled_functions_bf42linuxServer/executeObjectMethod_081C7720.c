// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C7720


/* dice::ref2::world::(anonymous namespace)::ConsoleClass99::executeObjectMethod() */

ConsoleClass99 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass99::executeObjectMethod(ConsoleClass99 *this)

{
  uint uVar1;
  ConsoleClass99 *pCVar2;
  SimpleObjectTemplate *pSVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass99)0x1;
    pSVar3 = (SimpleObjectTemplate *)getActiveTemplate(uVar1);
    uVar4 = SimpleObjectTemplate::getGrip(pSVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar5 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass99)0x0;
      pSVar3 = (SimpleObjectTemplate *)getActiveTemplate(CID_SimpleObjectTemplate);
      SimpleObjectTemplate::setGrip(pSVar3,iVar5);
    }
    pCVar2 = (ConsoleClass99 *)0x0;
  }
  return pCVar2;
}

