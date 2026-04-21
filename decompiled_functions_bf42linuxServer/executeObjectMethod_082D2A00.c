// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082D2A00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass298::executeObjectMethod() */

ConsoleClass298 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass298::executeObjectMethod
          (ConsoleClass298 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass298 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass298)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass298 *)(iVar4 + 0x264);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass298)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x264) = uVar1;
    }
    pCVar3 = (ConsoleClass298 *)0x0;
  }
  return pCVar3;
}

