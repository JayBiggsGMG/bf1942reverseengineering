// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DE3B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass348::executeObjectMethod() */

ConsoleClass348 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass348::executeObjectMethod
          (ConsoleClass348 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass348 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass348)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass348 *)(iVar4 + 0x1ed);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass348)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x1ed) = uVar1;
    }
    pCVar3 = (ConsoleClass348 *)0x0;
  }
  return pCVar3;
}

