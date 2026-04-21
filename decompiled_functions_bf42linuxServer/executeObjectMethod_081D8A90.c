// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D8A90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass223::executeObjectMethod() */

ConsoleClass223 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass223::executeObjectMethod
          (ConsoleClass223 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass223 *pCVar3;
  int iVar4;
  
  uVar2 = CID_CameraTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass223)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass223 *)(iVar4 + 0x1bc);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass223)0x0;
      iVar4 = getActiveTemplate(CID_CameraTemplate);
      *(undefined1 *)(iVar4 + 0x1bc) = uVar1;
    }
    pCVar3 = (ConsoleClass223 *)0x0;
  }
  return pCVar3;
}

