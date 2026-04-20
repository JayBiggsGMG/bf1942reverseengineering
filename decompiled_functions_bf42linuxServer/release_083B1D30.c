// Original: release
// Cleaned: release
// Address: 0x083B1D30


/* dice::ref2::geom::ParticleSystemTemplate::release() */

int __thiscall dice::ref2::geom::ParticleSystemTemplate::release(ParticleSystemTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (ParticleSystemTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x20))(this);
  }
  return iVar1;
}

