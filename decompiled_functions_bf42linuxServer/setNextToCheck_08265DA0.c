// Original: setNextToCheck
// Cleaned: setNextToCheck
// Address: 0x08265DA0


/* dice::ref2::world::StaticResponsePhysics::setNextToCheck(dice::ref2::world::IResponsePhysics*) */

void __thiscall
dice::ref2::world::StaticResponsePhysics::setNextToCheck
          (StaticResponsePhysics *this,IResponsePhysics *param_1)

{
  this[0x18] = (StaticResponsePhysics)0x0;
  *(IResponsePhysics **)(this + 0x1c) = param_1;
  return;
}

