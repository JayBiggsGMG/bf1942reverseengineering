// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F42B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass392::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass392::executeObjectMethod(ConsoleClass392 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass392)0x0;
    (**(code **)(*IBotManagerModifier::instance + 0x18))
              (IBotManagerModifier::instance,uVar1,uVar2,this);
  }
  return 0;
}

