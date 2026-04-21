// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08216080


/* dice::ref2::world::WheelTrackTemplate::queryImplementation(unsigned int) */

WheelTrackTemplate * __thiscall
dice::ref2::world::WheelTrackTemplate::queryImplementation(WheelTrackTemplate *this,uint param_1)

{
  if ((param_1 != CID_WheelTrackTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (WheelTrackTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

