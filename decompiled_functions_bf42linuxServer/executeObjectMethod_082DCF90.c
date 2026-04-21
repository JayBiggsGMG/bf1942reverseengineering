// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DCF90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass341::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass341::executeObjectMethod
          (ConsoleClass341 *this)

{
  FireArmsTemplate *this_00;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass341)0x0;
    this_00 = (FireArmsTemplate *)getActiveTemplate(CID_FireArmsTemplate);
    FireArmsTemplate::setMinDev(this_00,fVar1);
  }
  return 0;
}

