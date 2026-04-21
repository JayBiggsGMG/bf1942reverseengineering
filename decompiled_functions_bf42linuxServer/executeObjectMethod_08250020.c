// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08250020


/* dice::ref2::world::(anonymous namespace)::ConsoleClass81::executeObjectMethod() */

ConsoleClass81 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass81::executeObjectMethod(ConsoleClass81 *this)

{
  uint uVar1;
  ConsoleClass81 *pCVar2;
  SpringTemplate *pSVar3;
  longdouble lVar4;
  float fVar5;
  
  uVar1 = CID_SpringTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass81)0x1;
    pSVar3 = (SpringTemplate *)getActiveTemplate(uVar1);
    lVar4 = (longdouble)SpringTemplate::getDamping(pSVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar5 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass81)0x0;
      pSVar3 = (SpringTemplate *)getActiveTemplate(CID_SpringTemplate);
      SpringTemplate::setDamping(pSVar3,fVar5);
    }
    pCVar2 = (ConsoleClass81 *)0x0;
  }
  return pCVar2;
}

