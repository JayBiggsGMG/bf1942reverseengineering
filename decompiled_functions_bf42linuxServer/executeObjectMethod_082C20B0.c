// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C20B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass171::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass171::executeObjectMethod
          (ConsoleClass171 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = CID_BFSoldierTemplate;
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass171)0x0;
    iVar4 = getActiveTemplate(uVar3);
    *(undefined4 *)(iVar4 + 0x18c) = uVar1;
    *(undefined4 *)(iVar4 + 400) = uVar2;
  }
  return 0;
}

