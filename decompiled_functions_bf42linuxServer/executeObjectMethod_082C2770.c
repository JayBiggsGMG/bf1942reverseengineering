// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C2770


/* dice::ref2::world::(anonymous namespace)::ConsoleClass173::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass173::executeObjectMethod
          (ConsoleClass173 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_BFSoldierTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass173)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x158) = uVar1;
  }
  return 0;
}

