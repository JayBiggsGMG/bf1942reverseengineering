// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C11F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass167::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass167::executeObjectMethod
          (ConsoleClass167 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_BFSoldierTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass167)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x19c) = uVar1;
  }
  return 0;
}

