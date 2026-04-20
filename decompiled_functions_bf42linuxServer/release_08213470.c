// Original: release
// Cleaned: release
// Address: 0x08213470


/* dice::ref2::world::ParticleTemplate::release() */

int __thiscall dice::ref2::world::ParticleTemplate::release(ParticleTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x28) + -1;
  *(int *)(this + 0x28) = iVar1;
  if ((iVar1 == 0) && (this != (ParticleTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

