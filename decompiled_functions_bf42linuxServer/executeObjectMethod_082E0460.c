// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E0460


/* dice::ref2::world::(anonymous namespace)::ConsoleClass356::executeObjectMethod() */

ConsoleClass356 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass356::executeObjectMethod
          (ConsoleClass356 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass356 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass356)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass356 *)(iVar4 + 0x34a);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass356)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x34a) = uVar1;
    }
    pCVar3 = (ConsoleClass356 *)0x0;
  }
  return pCVar3;
}

