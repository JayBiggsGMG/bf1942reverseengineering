// Original: preCache
// Cleaned: preCache
// Address: 0x081DBE60


/* dice::ref2::world::ObjectTemplate::preCache() const */

void __thiscall dice::ref2::world::ObjectTemplate::preCache(ObjectTemplate *this)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar1 & 0x20) == 0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x2c))(this);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    (**(code **)(*piVar2 + 0x18))(piVar2);
  }
  return;
}

