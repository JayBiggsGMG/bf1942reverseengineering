// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082D7040


/* dice::ref2::world::(anonymous namespace)::ConsoleClass314::executeObjectMethod() */

ConsoleClass314 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass314::executeObjectMethod
          (ConsoleClass314 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass314 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass314)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass314 *)(iVar4 + 0x2d0);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass314)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x2d0) = uVar1;
    }
    pCVar3 = (ConsoleClass314 *)0x0;
  }
  return pCVar3;
}

