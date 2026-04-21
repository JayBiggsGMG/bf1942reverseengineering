// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08304710


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::(anonymous namespace)::ConsoleClass558::executeObjectMethod() */

ConsoleClass558 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass558::executeObjectMethod
          (ConsoleClass558 *this)

{
  uint uVar1;
  ConsoleClass558 *pCVar2;
  ActiveKitPartTemplate *this_00;
  int iVar3;
  float fVar4;
  
  uVar1 = CID_ActiveKitPartTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass558)0x1;
    iVar3 = getActiveTemplate(uVar1);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = _DAT_086644b4 * *(float *)(iVar3 + 0x19c);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar4 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass558)0x0;
      this_00 = (ActiveKitPartTemplate *)getActiveTemplate(CID_ActiveKitPartTemplate);
      ActiveKitPartTemplate::setCoolingFactor(this_00,fVar4);
    }
    pCVar2 = (ConsoleClass558 *)0x0;
  }
  return pCVar2;
}

