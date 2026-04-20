// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820DF20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass252::executeObjectMethod() */

ConsoleClass252 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass252::executeObjectMethod
          (ConsoleClass252 *this)

{
  uint uVar1;
  ConsoleClass252 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass252)0x1;
    uVar3 = WheelTrackDB::getNumSkidMarks();
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(uint **)(this + 0x20);
      this[0xa0] = (ConsoleClass252)0x0;
      WheelTrackDB::setNumSkidMarks(uVar1);
    }
    pCVar2 = (ConsoleClass252 *)0x0;
  }
  return pCVar2;
}

