// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DAEB0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass270::executeObjectMethod() */

ConsoleClass270 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass270::executeObjectMethod(ConsoleClass270 *this)

{
  ConsoleClass270 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass270)0x1;
    uVar2 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass270 *)0x0;
  }
  return pCVar1;
}

