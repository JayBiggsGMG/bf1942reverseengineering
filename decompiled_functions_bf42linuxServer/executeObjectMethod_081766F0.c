// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081766F0


/* dice::bf::(anonymous namespace)::ConsoleClass33::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass33::executeObjectMethod(ConsoleClass33 *this)

{
  BFSpawnPointManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass33)0x0;
    this_00 = (BFSpawnPointManager *)getBFSpawnPointManager();
    BFSpawnPointManager::createLines(this_00);
  }
  return 0;
}

