// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081F8800


/* dice::ref2::world::(anonymous namespace)::ConsoleClass71::executeObjectMethod() */

ConsoleClass71 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass71::executeObjectMethod(ConsoleClass71 *this)

{
  uint uVar1;
  ConsoleClass71 *pCVar2;
  EmitterTemplate *this_00;
  int iVar3;
  float fVar4;
  
  uVar1 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass71)0x1;
    iVar3 = getActiveTemplate(uVar1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x140);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar4 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass71)0x0;
      this_00 = (EmitterTemplate *)getActiveTemplate(CID_EmitterTemplate);
      EmitterTemplate::setStartProbability(this_00,fVar4);
    }
    pCVar2 = (ConsoleClass71 *)0x0;
  }
  return pCVar2;
}

