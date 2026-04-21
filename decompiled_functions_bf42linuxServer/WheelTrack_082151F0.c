// Original: ~WheelTrack
// Cleaned: WheelTrack
// Address: 0x082151F0


/* dice::ref2::world::WheelTrack::~WheelTrack() */

void __thiscall dice::ref2::world::WheelTrack::~WheelTrack(WheelTrack *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x114);
  *(undefined ***)this = &PTR_addRef_086d6d08;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6df4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

