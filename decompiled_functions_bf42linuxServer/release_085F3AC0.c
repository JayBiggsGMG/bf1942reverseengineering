// Original: release
// Cleaned: release
// Address: 0x085F3AC0


/* dice::bf::ai::Weapon::release() */

int __thiscall dice::bf::ai::Weapon::release(Weapon *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (Weapon *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

