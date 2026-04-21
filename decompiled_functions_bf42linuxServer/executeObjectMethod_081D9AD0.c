// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D9AD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass227::executeObjectMethod() */

ConsoleClass227 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass227::executeObjectMethod
          (ConsoleClass227 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass227 *pCVar3;
  int iVar4;
  
  uVar2 = CID_CameraTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass227)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass227 *)(iVar4 + 0x1bf);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass227)0x0;
      iVar4 = getActiveTemplate(CID_CameraTemplate);
      *(undefined1 *)(iVar4 + 0x1bf) = uVar1;
    }
    pCVar3 = (ConsoleClass227 *)0x0;
  }
  return pCVar3;
}

