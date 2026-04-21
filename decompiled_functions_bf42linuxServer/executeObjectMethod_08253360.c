// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08253360


/* dice::ref2::world::(anonymous namespace)::ConsoleClass110::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass110::executeObjectMethod
          (ConsoleClass110 *this)

{
  WingTemplate *this_00;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass110)0x0;
    this_00 = (WingTemplate *)getActiveTemplate(CID_WingTemplate);
    WingTemplate::setWingToRegulatorRatio(this_00,fVar1);
  }
  return 0;
}

