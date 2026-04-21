// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082EC8E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass421::executeObjectMethod() */

ConsoleClass421 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass421::executeObjectMethod
          (ConsoleClass421 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass421 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ObjectSpawnerTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass421)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass421 *)(iVar4 + 0x160);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass421)0x0;
      iVar4 = getActiveTemplate(CID_ObjectSpawnerTemplate);
      *(undefined1 *)(iVar4 + 0x160) = uVar1;
    }
    pCVar3 = (ConsoleClass421 *)0x0;
  }
  return pCVar3;
}

