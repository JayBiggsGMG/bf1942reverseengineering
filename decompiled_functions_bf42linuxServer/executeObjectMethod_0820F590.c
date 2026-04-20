// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820F590


/* dice::ref2::world::(anonymous namespace)::ConsoleClass258::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass258::executeObjectMethod
          (ConsoleClass258 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(uint **)(this + 0x24);
    this[0xa0] = (ConsoleClass258)0x0;
    WheelTrackDB::setMaterialSkidMarkExtraWidth(uVar1,7.316982e-34);
  }
  return 0;
}

