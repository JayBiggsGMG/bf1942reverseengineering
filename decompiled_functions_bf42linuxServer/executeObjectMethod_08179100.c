// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08179100


/* dice::bf::(anonymous namespace)::ConsoleClass53::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass53::executeObjectMethod(ConsoleClass53 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = ref2::world::CID_BFSpawnPointTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass53)0x0;
    iVar3 = ref2::world::getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x164) = uVar1;
  }
  return 0;
}

