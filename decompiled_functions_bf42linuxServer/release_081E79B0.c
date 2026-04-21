// Original: release
// Cleaned: release
// Address: 0x081E79B0


/* dice::ref2::world::DecalEmitter::release() */

int __thiscall dice::ref2::world::DecalEmitter::release(DecalEmitter *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (DecalEmitter *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))(this);
  }
  return iVar1;
}

