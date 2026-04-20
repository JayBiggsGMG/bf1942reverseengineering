// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F00D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass435::executeObjectMethod() */

ConsoleClass435 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass435::executeObjectMethod
          (ConsoleClass435 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass435 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ObjectSpawnerTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass435)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x180);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass435)0x0;
      iVar4 = getActiveTemplate(CID_ObjectSpawnerTemplate);
      *(undefined4 *)(iVar4 + 0x180) = uVar1;
    }
    pCVar3 = (ConsoleClass435 *)0x0;
  }
  return pCVar3;
}

