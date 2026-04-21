// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820E300


/* dice::ref2::world::(anonymous namespace)::ConsoleClass253::executeObjectMethod() */

ConsoleClass253 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass253::executeObjectMethod
          (ConsoleClass253 *this)

{
  float fVar1;
  ConsoleClass253 *pCVar2;
  longdouble lVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass253)0x1;
    lVar3 = (longdouble)WheelTrackDB::getPatchSize((WheelTrackDB *)gWheelTrackDB);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass253)0x0;
      WheelTrackDB::setPatchSize(fVar1);
    }
    pCVar2 = (ConsoleClass253 *)0x0;
  }
  return pCVar2;
}

