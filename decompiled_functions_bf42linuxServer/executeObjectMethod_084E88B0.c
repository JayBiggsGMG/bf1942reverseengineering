// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E88B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass334::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass334::executeObjectMethod(ConsoleClass334 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass334)0x0;
    (**(code **)(*IAIPathfindingSetup::instance + 0x38))
              (IAIPathfindingSetup::instance,uVar1,uVar2,this);
  }
  return 0;
}

