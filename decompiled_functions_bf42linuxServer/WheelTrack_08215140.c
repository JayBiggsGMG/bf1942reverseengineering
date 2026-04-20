// Original: WheelTrack
// Cleaned: WheelTrack
// Address: 0x08215140


/* dice::ref2::world::WheelTrack::WheelTrack(dice::ref2::world::WheelTrackTemplate const*) */

void __thiscall
dice::ref2::world::WheelTrack::WheelTrack(WheelTrack *this,WheelTrackTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d6d08;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6df4;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x110] = (WheelTrack)0x0;
  *(undefined4 *)(this + 0x114) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,8,0);
  return;
}

