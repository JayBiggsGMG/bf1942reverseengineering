// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C3A30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass148::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass148::executeObjectMethod(ConsoleClass148 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass148)0x0;
    (**(code **)(*IAISettingsModifier::instance + 0x3c))
              (IAISettingsModifier::instance,uVar1,this,this);
  }
  return 0;
}

