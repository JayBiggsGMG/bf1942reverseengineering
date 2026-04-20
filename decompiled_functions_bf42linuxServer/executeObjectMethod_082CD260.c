// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CD260


/* dice::ref2::world::(anonymous namespace)::ConsoleClass257::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass257::executeObjectMethod
          (ConsoleClass257 *this)

{
  HandFireArmsTemplate *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(this + 0x1c) == 3) {
    fVar1 = **(float **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    this[0xa0] = (ConsoleClass257)0x0;
    this_00 = (HandFireArmsTemplate *)getActiveTemplate(CID_HandFireArmsTemplate);
    HandFireArmsTemplate::setMiscDev(this_00,fVar1,fVar2,fVar3);
  }
  return 0;
}

