// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081FD2F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass89::executeObjectMethod() */

ConsoleClass89 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass89::executeObjectMethod(ConsoleClass89 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass89 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass89)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass89 *)(iVar4 + 0x414);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass89)0x0;
      iVar4 = getActiveTemplate(CID_EmitterTemplate);
      *(undefined1 *)(iVar4 + 0x414) = uVar1;
    }
    pCVar3 = (ConsoleClass89 *)0x0;
  }
  return pCVar3;
}

