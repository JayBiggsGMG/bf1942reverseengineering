// Original: setDirtyNextToCheck
// Cleaned: setDirtyNextToCheck
// Address: 0x0825F4C0


/* dice::ref2::world::ResponsePhysics::setDirtyNextToCheck() */

void __thiscall dice::ref2::world::ResponsePhysics::setDirtyNextToCheck(ResponsePhysics *this)

{
  ResponsePhysics *pRVar1;
  
  if (this[0xd1] == (ResponsePhysics)0x0) {
    this[0xd1] = (ResponsePhysics)0x1;
    while (this != (ResponsePhysics *)0x0) {
      pRVar1 = (ResponsePhysics *)(**(code **)(*(int *)this + 0x44))(this);
      (**(code **)(*(int *)this + 0x4c))(this);
      this = pRVar1;
    }
  }
  return;
}

