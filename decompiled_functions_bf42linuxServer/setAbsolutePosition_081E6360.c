// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x081E6360


/* dice::ref2::world::SpawnPoint::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::ref2::world::SpawnPoint::setAbsolutePosition(SpawnPoint *this,Pos3 *param_1)

{
  BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsolutePosition
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  return;
}

