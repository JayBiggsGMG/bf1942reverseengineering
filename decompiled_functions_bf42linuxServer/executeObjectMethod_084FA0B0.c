// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FA0B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass425::executeObjectMethod() */

ConsoleClass425 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass425::executeObjectMethod(ConsoleClass425 *this)

{
  undefined1 uVar1;
  ConsoleClass425 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass425)0x1;
    iVar3 = AIStrategicObjectManager::getInstance();
    this[0xa2] = *(ConsoleClass425 *)(iVar3 + 0x54);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass425)0x0;
      iVar3 = AIStrategicObjectManager::getInstance();
      *(undefined1 *)(iVar3 + 0x54) = uVar1;
    }
    pCVar2 = (ConsoleClass425 *)0x0;
  }
  return pCVar2;
}

