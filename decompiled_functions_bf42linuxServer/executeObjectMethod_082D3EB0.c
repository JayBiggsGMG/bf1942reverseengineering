// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082D3EB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass303::executeObjectMethod() */

ConsoleClass303 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass303::executeObjectMethod
          (ConsoleClass303 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass303 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass303)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass303 *)(iVar4 + 0x265);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass303)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x265) = uVar1;
    }
    pCVar3 = (ConsoleClass303 *)0x0;
  }
  return pCVar3;
}

