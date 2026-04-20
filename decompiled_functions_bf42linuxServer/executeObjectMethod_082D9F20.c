// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082D9F20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass325::executeObjectMethod() */

ConsoleClass325 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass325::executeObjectMethod
          (ConsoleClass325 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass325 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass325)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass325 *)(iVar4 + 700);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass325)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 700) = uVar1;
    }
    pCVar3 = (ConsoleClass325 *)0x0;
  }
  return pCVar3;
}

