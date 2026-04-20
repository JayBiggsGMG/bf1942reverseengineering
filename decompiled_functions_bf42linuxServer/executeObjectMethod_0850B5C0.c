// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850B5C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass542::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass542::executeObjectMethod(ConsoleClass542 *this)

{
  AITemplateMobile *this_00;
  float fVar1;
  float fVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    fVar1 = **(float **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    this[0xa0] = (ConsoleClass542)0x0;
    this_00 = (AITemplateMobile *)
              getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
    AITemplateMobile::setHearingProbability(this_00,fVar1,fVar2);
  }
  return 0;
}

