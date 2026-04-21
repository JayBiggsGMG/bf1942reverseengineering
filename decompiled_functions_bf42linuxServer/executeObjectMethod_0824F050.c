// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824F050


/* dice::ref2::world::(anonymous namespace)::ConsoleClass72::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass72::executeObjectMethod(ConsoleClass72 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass72)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x530) = uVar1;
  }
  return 0;
}

