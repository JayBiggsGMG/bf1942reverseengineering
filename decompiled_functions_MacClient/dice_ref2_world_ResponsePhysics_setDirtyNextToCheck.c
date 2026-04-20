/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::setDirtyNextToCheck
 * Entry: 0003a0e0
 * Naming: semantic
 */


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


