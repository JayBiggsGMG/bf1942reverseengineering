// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DB450


/* dice::bf::ai::(anonymous namespace)::ConsoleClass272::executeObjectMethod() */

ConsoleClass272 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass272::executeObjectMethod(ConsoleClass272 *this)

{
  ConsoleClass272 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass272)0x1;
    uVar2 = (**(code **)(*IBotManager::instance + 0x10))(IBotManager::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass272 *)0x0;
  }
  return pCVar1;
}

