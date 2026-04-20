// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DAF60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass329::executeObjectMethod() */

ConsoleClass329 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass329::executeObjectMethod
          (ConsoleClass329 *this)

{
  float fVar1;
  uint uVar2;
  ConsoleClass329 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass329)0x1;
    iVar4 = getActiveTemplate(uVar2);
    pCVar3 = this + 0xa4;
    *(float *)(this + 0xa4) = g_simulationFps * *(float *)(iVar4 + 0x304);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass329)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsTemplate);
      *(float *)(iVar4 + 0x304) = fVar1 / g_simulationFps;
    }
    pCVar3 = (ConsoleClass329 *)0x0;
  }
  return pCVar3;
}

