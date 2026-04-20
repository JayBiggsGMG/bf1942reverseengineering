// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08312FE0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass663::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass663::executeObjectMethod
          (ConsoleClass663 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = (*(undefined4 **)(this + 0x20))[1];
    this[0xa0] = (ConsoleClass663)0x0;
    iVar4 = getActiveTemplate(uVar3);
    *(undefined4 *)(iVar4 + 0x174) = uVar1;
    *(undefined4 *)(iVar4 + 0x178) = uVar2;
  }
  return 0;
}

