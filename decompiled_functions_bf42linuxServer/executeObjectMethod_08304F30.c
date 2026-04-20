// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08304F30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass560::executeObjectMethod() */

ConsoleClass560 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass560::executeObjectMethod
          (ConsoleClass560 *this)

{
  uint uVar1;
  ConsoleClass560 *pCVar2;
  ActiveKitPartTemplate *this_00;
  int iVar3;
  float fVar4;
  
  uVar1 = CID_ActiveKitPartTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass560)0x1;
    iVar3 = getActiveTemplate(uVar1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x18c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar4 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass560)0x0;
      this_00 = (ActiveKitPartTemplate *)getActiveTemplate(CID_ActiveKitPartTemplate);
      ActiveKitPartTemplate::setBurstTime(this_00,fVar4);
    }
    pCVar2 = (ConsoleClass560 *)0x0;
  }
  return pCVar2;
}

