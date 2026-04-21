// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D7310


/* dice::ref2::world::(anonymous namespace)::ConsoleClass208::executeObjectMethod() */

ConsoleClass208 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass208::executeObjectMethod
          (ConsoleClass208 *this)

{
  uint uVar1;
  ConsoleClass208 *pCVar2;
  RotationalBundleTemplate *pRVar3;
  longdouble lVar4;
  float fVar5;
  
  uVar1 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass208)0x1;
    pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(uVar1);
    lVar4 = (longdouble)RotationalBundleTemplate::getLesserYawAtSpeed(pRVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar5 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass208)0x0;
      pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(CID_RotationalBundleTemplate);
      RotationalBundleTemplate::setLesserYawAtSpeed(pRVar3,fVar5);
    }
    pCVar2 = (ConsoleClass208 *)0x0;
  }
  return pCVar2;
}

