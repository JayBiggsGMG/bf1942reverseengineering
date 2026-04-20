// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C2BA0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass143::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass143::executeObjectMethod(ConsoleClass143 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass143)0x0;
    (**(code **)(*IAISettingsModifier::instance + 8))(IAISettingsModifier::instance,uVar1,this,this)
    ;
  }
  return 0;
}

