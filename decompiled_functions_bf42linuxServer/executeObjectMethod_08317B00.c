// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08317B00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::(anonymous namespace)::ConsoleClass705::executeObjectMethod() */

ConsoleClass705 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass705::executeObjectMethod
          (ConsoleClass705 *this)

{
  ConsoleClass705 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass705)0x1;
    *(float *)(this + 0xa4) = BFSoldierTemplate::cameraShakeFactor;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      BFSoldierTemplate::cameraShakeFactor = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass705)0x0;
      if (1.0 < BFSoldierTemplate::cameraShakeFactor) {
        BFSoldierTemplate::cameraShakeFactor = 1.0;
      }
      if (BFSoldierTemplate::cameraShakeFactor < _DAT_086648ec) {
        BFSoldierTemplate::cameraShakeFactor = _DAT_086648ec;
      }
    }
    pCVar1 = (ConsoleClass705 *)0x0;
  }
  return pCVar1;
}

