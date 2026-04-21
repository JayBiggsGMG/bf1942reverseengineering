// Original: release
// Cleaned: release
// Address: 0x08214FE0


/* dice::ref2::world::SpriteParticleNewTemplate::release() */

int __thiscall
dice::ref2::world::SpriteParticleNewTemplate::release(SpriteParticleNewTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x28) + -1;
  *(int *)(this + 0x28) = iVar1;
  if ((iVar1 == 0) && (this != (SpriteParticleNewTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

