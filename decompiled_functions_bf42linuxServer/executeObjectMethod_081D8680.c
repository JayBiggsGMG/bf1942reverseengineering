// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D8680


/* dice::ref2::world::(anonymous namespace)::ConsoleClass221::executeObjectMethod() */

ConsoleClass221 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass221::executeObjectMethod
          (ConsoleClass221 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass221 *pCVar3;
  int iVar4;
  
  uVar2 = CID_CameraTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass221)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x1b8);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass221)0x0;
      iVar4 = getActiveTemplate(CID_CameraTemplate);
      *(undefined4 *)(iVar4 + 0x1b8) = uVar1;
    }
    pCVar3 = (ConsoleClass221 *)0x0;
  }
  return pCVar3;
}

