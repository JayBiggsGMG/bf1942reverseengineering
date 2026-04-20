// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DB180


/* dice::bf::ai::(anonymous namespace)::ConsoleClass271::executeObjectMethod() */

ConsoleClass271 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass271::executeObjectMethod(ConsoleClass271 *this)

{
  ConsoleClass271 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass271)0x1;
    uVar2 = (**(code **)(*IBotManager::instance + 0xc))(IBotManager::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass271 *)0x0;
  }
  return pCVar1;
}

