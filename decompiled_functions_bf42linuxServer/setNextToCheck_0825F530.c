// Original: setNextToCheck
// Cleaned: setNextToCheck
// Address: 0x0825F530


/* dice::ref2::world::ResponsePhysics::setNextToCheck(dice::ref2::world::IResponsePhysics*) */

void __thiscall
dice::ref2::world::ResponsePhysics::setNextToCheck(ResponsePhysics *this,IResponsePhysics *param_1)

{
  this[0xd1] = (ResponsePhysics)0x0;
  *(IResponsePhysics **)(this + 0xd4) = param_1;
  return;
}

