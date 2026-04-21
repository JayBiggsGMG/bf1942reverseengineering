// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E6920


/* dice::ref2::world::(anonymous namespace)::ConsoleClass390::executeObjectMethod() */

ConsoleClass390 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass390::executeObjectMethod
          (ConsoleClass390 *this)

{
  uint uVar1;
  ConsoleClass390 *pCVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass390)0x1;
    iVar4 = getActiveTemplate(uVar1);
    pCVar2 = this + 0xa4;
    *(int *)(this + 0xa4) = (int)ROUND(*(float *)(iVar4 + 400));
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar4 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass390)0x0;
      iVar3 = getActiveTemplate(CID_ProjectileTemplate);
      *(float *)(iVar3 + 400) = (float)iVar4;
    }
    pCVar2 = (ConsoleClass390 *)0x0;
  }
  return pCVar2;
}

