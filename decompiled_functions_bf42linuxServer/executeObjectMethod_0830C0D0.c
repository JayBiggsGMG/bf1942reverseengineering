// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830C0D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass602::executeObjectMethod() */

ConsoleClass602 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass602::executeObjectMethod
          (ConsoleClass602 *this)

{
  uint uVar1;
  ConsoleClass602 *pCVar2;
  AreaObjectTemplate *pAVar3;
  longdouble lVar4;
  float fVar5;
  
  uVar1 = CID_AreaObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass602)0x1;
    pAVar3 = (AreaObjectTemplate *)getActiveTemplate(uVar1);
    lVar4 = (longdouble)AreaObjectTemplate::getTriggerRadius(pAVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar5 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass602)0x0;
      pAVar3 = (AreaObjectTemplate *)getActiveTemplate(CID_AreaObjectTemplate);
      AreaObjectTemplate::setTriggerRadius(pAVar3,fVar5);
    }
    pCVar2 = (ConsoleClass602 *)0x0;
  }
  return pCVar2;
}

