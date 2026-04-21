// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CD210


/* dice::bf::ai::(anonymous namespace)::ConsoleClass184::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass184::executeObjectMethod(ConsoleClass184 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass184)0x0;
    (**(code **)(*IAISettingsModifier::instance + 0x48))
              (IAISettingsModifier::instance,uVar1,this,this);
  }
  return 0;
}

