// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08464F90


/* dice::bf::menu::(anonymous namespace)::ConsoleClass40::executeObjectMethod() */

undefined4 __thiscall
dice::bf::menu::(anonymous_namespace)::ConsoleClass40::executeObjectMethod(ConsoleClass40 *this)

{
  bool bVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
    this[0xa0] = (ConsoleClass40)0x0;
    LevelManager::setLocalized(levelManager,bVar1);
  }
  return 0;
}

