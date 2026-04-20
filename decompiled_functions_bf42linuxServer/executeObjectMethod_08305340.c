// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08305340


/* dice::ref2::world::(anonymous namespace)::ConsoleClass561::executeObjectMethod() */

ConsoleClass561 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass561::executeObjectMethod
          (ConsoleClass561 *this)

{
  uint uVar1;
  ConsoleClass561 *pCVar2;
  ActiveKitPartTemplate *this_00;
  int iVar3;
  float fVar4;
  
  uVar1 = CID_ActiveKitPartTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass561)0x1;
    iVar3 = getActiveTemplate(uVar1);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = 1.0 / *(float *)(iVar3 + 400);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar4 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass561)0x0;
      this_00 = (ActiveKitPartTemplate *)getActiveTemplate(CID_ActiveKitPartTemplate);
      ActiveKitPartTemplate::setBurstFrequency(this_00,fVar4);
    }
    pCVar2 = (ConsoleClass561 *)0x0;
  }
  return pCVar2;
}

