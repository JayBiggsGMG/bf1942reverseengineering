// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F08F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass437::executeObjectMethod() */

ConsoleClass437 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass437::executeObjectMethod
          (ConsoleClass437 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass437 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ObjectSpawnerTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass437)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass437 *)(iVar4 + 0x185);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass437)0x0;
      iVar4 = getActiveTemplate(CID_ObjectSpawnerTemplate);
      *(undefined1 *)(iVar4 + 0x185) = uVar1;
    }
    pCVar3 = (ConsoleClass437 *)0x0;
  }
  return pCVar3;
}

