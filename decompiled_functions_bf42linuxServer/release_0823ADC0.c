// Original: release
// Cleaned: release
// Address: 0x0823ADC0


/* dice::ref2::world::ProjectileNetworkable::release() */

int __thiscall dice::ref2::world::ProjectileNetworkable::release(ProjectileNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (ProjectileNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

