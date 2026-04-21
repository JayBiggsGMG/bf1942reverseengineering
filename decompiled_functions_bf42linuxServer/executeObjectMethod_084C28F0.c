// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C28F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass142::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass142::executeObjectMethod(ConsoleClass142 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass142)0x0;
    (**(code **)(*IAISettingsModifier::instance + 0x58))
              (IAISettingsModifier::instance,uVar1,this,this);
  }
  return 0;
}

