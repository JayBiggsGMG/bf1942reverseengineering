// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824FC10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass80::executeObjectMethod() */

ConsoleClass80 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass80::executeObjectMethod(ConsoleClass80 *this)

{
  uint uVar1;
  ConsoleClass80 *pCVar2;
  SpringTemplate *pSVar3;
  longdouble lVar4;
  float fVar5;
  
  uVar1 = CID_SpringTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass80)0x1;
    pSVar3 = (SpringTemplate *)getActiveTemplate(uVar1);
    lVar4 = (longdouble)SpringTemplate::getStrength(pSVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar5 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass80)0x0;
      pSVar3 = (SpringTemplate *)getActiveTemplate(CID_SpringTemplate);
      SpringTemplate::setStrength(pSVar3,fVar5);
    }
    pCVar2 = (ConsoleClass80 *)0x0;
  }
  return pCVar2;
}

