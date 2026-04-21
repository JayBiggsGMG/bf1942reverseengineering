// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C8890


/* dice::ref2::world::(anonymous namespace)::ConsoleClass105::executeObjectMethod() */

ConsoleClass105 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass105::executeObjectMethod
          (ConsoleClass105 *this)

{
  float fVar1;
  uint uVar2;
  ConsoleClass105 *pCVar3;
  int iVar4;
  undefined4 local_2c;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass105)0x1;
    iVar4 = getActiveTemplate(uVar2);
    pCVar3 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)*(uint *)(iVar4 + 0x80);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass105)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      local_2c = (undefined4)(longlong)ROUND(ROUND(fVar1));
      *(undefined4 *)(iVar4 + 0x80) = local_2c;
    }
    pCVar3 = (ConsoleClass105 *)0x0;
  }
  return pCVar3;
}

