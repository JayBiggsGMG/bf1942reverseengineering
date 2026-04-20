// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E95C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass338::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass338::executeObjectMethod(ConsoleClass338 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass338)0x0;
    (**(code **)(*IAIPathfindingSetup::instance + 0xd0))(IAIPathfindingSetup::instance);
  }
  return 0;
}

