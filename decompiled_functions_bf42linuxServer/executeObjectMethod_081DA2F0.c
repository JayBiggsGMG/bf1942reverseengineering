// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081DA2F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass229::executeObjectMethod() */

ConsoleClass229 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass229::executeObjectMethod
          (ConsoleClass229 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass229 *pCVar3;
  int iVar4;
  
  uVar2 = CID_CameraTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass229)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass229 *)(iVar4 + 0x1c2);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass229)0x0;
      iVar4 = getActiveTemplate(CID_CameraTemplate);
      *(undefined1 *)(iVar4 + 0x1c2) = uVar1;
    }
    pCVar3 = (ConsoleClass229 *)0x0;
  }
  return pCVar3;
}

