// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C3180


/* dice::ref2::world::(anonymous namespace)::ConsoleClass181::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass181::executeObjectMethod
          (ConsoleClass181 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_BFSoldierTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass181)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x2e4) = uVar1;
  }
  return 0;
}

