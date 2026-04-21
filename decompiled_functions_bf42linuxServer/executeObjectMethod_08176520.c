// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08176520


/* dice::bf::(anonymous namespace)::ConsoleClass32::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass32::executeObjectMethod(ConsoleClass32 *this)

{
  BFSpawnPointManager *this_00;
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass32)0x0;
    this_00 = (BFSpawnPointManager *)getBFSpawnPointManager();
    BFSpawnPointManager::showDummy(this_00,(bool)uVar1);
  }
  return 0;
}

