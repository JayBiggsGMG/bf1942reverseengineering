// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083D9CA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::(anonymous namespace)::ConsoleClass100::executeObjectMethod() */

ConsoleClass100 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass100::executeObjectMethod(ConsoleClass100 *this)

{
  ConsoleClass100 *pCVar1;
  int iVar2;
  float fVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass100)0x1;
    iVar2 = getRealPatchTerrainTemplate();
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 100);
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar3 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass100)0x0;
      iVar2 = getRealPatchTerrainTemplate();
      if (fVar3 < _DAT_0869e468) {
        fVar3 = _DAT_0869e468;
      }
      *(float *)(iVar2 + 100) = fVar3;
    }
    pCVar1 = (ConsoleClass100 *)0x0;
  }
  return pCVar1;
}

