// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807CA90


/* dice::bf::(anonymous namespace)::ConsoleClass278::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass278::executeObjectMethod(ConsoleClass278 *this)

{
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass278)0x0;
    (**(code **)(*ref2::world::objectManager + 0x28))(ref2::world::objectManager);
    globalUseGrid = uVar1;
  }
  return 0;
}

