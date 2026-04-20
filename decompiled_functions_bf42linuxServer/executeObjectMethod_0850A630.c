// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850A630


/* dice::bf::ai::(anonymous namespace)::ConsoleClass538::executeObjectMethod() */

ConsoleClass538 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass538::executeObjectMethod(ConsoleClass538 *this)

{
  ConsoleClass538 *pCVar1;
  AITemplateMobile *this_00;
  int iVar2;
  float fVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass538)0x1;
    iVar2 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 0x14);
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar3 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass538)0x0;
      this_00 = (AITemplateMobile *)
                getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
      AITemplateMobile::setCoverSearchRadius(this_00,fVar3);
    }
    pCVar1 = (ConsoleClass538 *)0x0;
  }
  return pCVar1;
}

