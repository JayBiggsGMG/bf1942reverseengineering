// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08253090


/* dice::ref2::world::(anonymous namespace)::ConsoleClass109::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass109::executeObjectMethod
          (ConsoleClass109 *this)

{
  WingTemplate *this_00;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass109)0x0;
    this_00 = (WingTemplate *)getActiveTemplate(CID_WingTemplate);
    WingTemplate::setRegulateToLift(this_00,fVar1);
  }
  return 0;
}

