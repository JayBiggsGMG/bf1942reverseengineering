// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081CD850


/* dice::ref2::world::(anonymous namespace)::ConsoleClass126::executeObjectMethod() */

ConsoleClass126 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass126::executeObjectMethod
          (ConsoleClass126 *this)

{
  uint uVar1;
  ConsoleClass126 *pCVar2;
  float fVar3;
  int iVar4;
  
  uVar1 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass126)0x1;
    iVar4 = getActiveTemplate(uVar1);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = g_simulationFps * *(float *)(iVar4 + 0xd8);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      this[0xa0] = (ConsoleClass126)0x0;
      fVar3 = (float)getActiveTemplate(CID_SimpleObjectTemplate);
      SimpleObjectTemplate::setSinkInToLandAfterDeathSpeed(fVar3);
    }
    pCVar2 = (ConsoleClass126 *)0x0;
  }
  return pCVar2;
}

