// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C44B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass86::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass86::executeObjectMethod(ConsoleClass86 *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass86)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) | uVar1;
  }
  return 0;
}

