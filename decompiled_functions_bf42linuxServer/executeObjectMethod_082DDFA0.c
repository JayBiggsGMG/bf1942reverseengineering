// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DDFA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass347::executeObjectMethod() */

ConsoleClass347 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass347::executeObjectMethod
          (ConsoleClass347 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass347 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass347)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass347 *)(iVar4 + 0x1ec);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass347)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x1ec) = uVar1;
    }
    pCVar3 = (ConsoleClass347 *)0x0;
  }
  return pCVar3;
}

