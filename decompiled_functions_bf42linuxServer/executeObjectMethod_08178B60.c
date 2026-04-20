// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08178B60


/* dice::bf::(anonymous namespace)::ConsoleClass51::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass51::executeObjectMethod(ConsoleClass51 *this)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = ref2::world::CID_BFSpawnPointTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass51)0x0;
    iVar3 = ref2::world::getActiveTemplate(uVar2);
    *(undefined1 *)(iVar3 + 0x162) = uVar1;
  }
  return 0;
}

