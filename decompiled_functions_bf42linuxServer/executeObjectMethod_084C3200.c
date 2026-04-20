// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C3200


/* dice::bf::ai::(anonymous namespace)::ConsoleClass145::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass145::executeObjectMethod(ConsoleClass145 *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass145)0x0;
    (**(code **)(*IAISettingsModifier::instance + 0x30))
              (IAISettingsModifier::instance,(float)iVar1,(float)iVar2,this);
  }
  return 0;
}

