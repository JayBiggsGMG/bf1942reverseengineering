// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CCDB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass256::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass256::executeObjectMethod
          (ConsoleClass256 *this)

{
  HandFireArmsTemplate *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)(this + 0x1c) == 4) {
    fVar1 = **(float **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    fVar4 = **(float **)(this + 0x2c);
    this[0xa0] = (ConsoleClass256)0x0;
    this_00 = (HandFireArmsTemplate *)getActiveTemplate(CID_HandFireArmsTemplate);
    HandFireArmsTemplate::setSpeedDev(this_00,fVar1,fVar2,fVar3,fVar4);
  }
  return 0;
}

