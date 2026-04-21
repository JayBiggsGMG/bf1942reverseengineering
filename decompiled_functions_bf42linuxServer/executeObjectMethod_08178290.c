// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08178290


/* dice::bf::(anonymous namespace)::ConsoleClass48::executeObjectMethod() */

ConsoleClass48 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass48::executeObjectMethod(ConsoleClass48 *this)

{
  uint uVar1;
  ConsoleClass48 *pCVar2;
  int iVar3;
  
  uVar1 = ref2::world::CID_BFSpawnPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass48)0x1;
    iVar3 = ref2::world::getActiveTemplate(uVar1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x158);
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass48 *)0x0;
  }
  return pCVar2;
}

