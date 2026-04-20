// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F3A20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass390::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass390::executeObjectMethod(ConsoleClass390 *this)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(this + 0x1c) == 3) {
    local_18 = (*(undefined4 **)(this + 0x20))[1];
    local_1c = **(undefined4 **)(this + 0x20);
    local_10 = (*(undefined4 **)(this + 0x24))[1];
    local_14 = **(undefined4 **)(this + 0x24);
    local_8 = (*(undefined4 **)(this + 0x28))[1];
    local_c = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass390)0x0;
    (**(code **)(*IBotManagerModifier::instance + 0x10))
              (IBotManagerModifier::instance,&local_1c,&local_14,&local_c);
  }
  return 0;
}

