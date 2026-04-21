// Original: WheelTrackTemplate
// Cleaned: WheelTrackTemplate
// Address: 0x082153B0


/* dice::ref2::world::WheelTrackTemplate::WheelTrackTemplate() */

void __thiscall dice::ref2::world::WheelTrackTemplate::WheelTrackTemplate(WheelTrackTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d6c68;
  *(undefined ***)(this + 4) = &PTR_addRef_086d6cec;
  ObjectTemplate::updateFlags((ObjectTemplate *)this,0x20,0);
  return;
}

