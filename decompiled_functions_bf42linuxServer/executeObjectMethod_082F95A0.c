// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F95A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass499::executeObjectMethod() */

ConsoleClass499 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass499::executeObjectMethod
          (ConsoleClass499 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ConsoleClass499 *pCVar5;
  int iVar6;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass499)0x1;
    iVar6 = getActiveTemplate(0xc4c2);
    uVar2 = *(undefined4 *)(iVar6 + 0x198);
    uVar3 = *(undefined4 *)(iVar6 + 0x19c);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar6 + 0x194);
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    pCVar5 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      this[0xa0] = (ConsoleClass499)0x0;
      iVar6 = getActiveTemplate(0xc4c2);
      *(undefined4 *)(iVar6 + 0x194) = uVar2;
      *(undefined4 *)(iVar6 + 0x198) = uVar3;
      *(undefined4 *)(iVar6 + 0x19c) = uVar4;
    }
    pCVar5 = (ConsoleClass499 *)0x0;
  }
  return pCVar5;
}

