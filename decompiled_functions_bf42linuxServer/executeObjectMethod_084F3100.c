// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F3100


/* dice::bf::ai::(anonymous namespace)::ConsoleClass388::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass388::executeObjectMethod(ConsoleClass388 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass388)0x0;
    (**(code **)(*IBotManagerModifier::instance + 8))
              (IBotManagerModifier::instance,uVar1,uVar2,uVar3);
  }
  return 0;
}

