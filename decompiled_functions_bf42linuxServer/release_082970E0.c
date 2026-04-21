// Original: release
// Cleaned: release
// Address: 0x082970E0


/* dice::ref2::world::FireArms::release() */

int __thiscall dice::ref2::world::FireArms::release(FireArms *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x164) + -1;
  *(int *)(this + 0x164) = iVar1;
  if ((iVar1 == 0) && (this != (FireArms *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

