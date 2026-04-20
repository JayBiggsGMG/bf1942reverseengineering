// Original: release
// Cleaned: release
// Address: 0x08247050


/* dice::ref2::world::EngineTemplate::release() */

int __thiscall dice::ref2::world::EngineTemplate::release(EngineTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1b4) + -1;
  *(int *)(this + 0x1b4) = iVar1;
  if ((iVar1 == 0) && (this != (EngineTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

