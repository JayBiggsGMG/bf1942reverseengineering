// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082EE2D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass428::executeObjectMethod() */

ConsoleClass428 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass428::executeObjectMethod
          (ConsoleClass428 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass428 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ObjectSpawnerTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass428)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x168);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass428)0x0;
      iVar4 = getActiveTemplate(CID_ObjectSpawnerTemplate);
      *(undefined4 *)(iVar4 + 0x168) = uVar1;
    }
    pCVar3 = (ConsoleClass428 *)0x0;
  }
  return pCVar3;
}

