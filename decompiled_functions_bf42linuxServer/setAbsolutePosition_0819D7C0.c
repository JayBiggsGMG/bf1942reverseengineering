// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x0819D7C0


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::setAbsolutePosition(dice::ref2::Pos3
   const&) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::setAbsolutePosition
          (BObject<dice::ref2::world::IObject> *this,Pos3 *param_1)

{
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_1 + 8);
  transformationWasUpdated(this);
  return;
}

