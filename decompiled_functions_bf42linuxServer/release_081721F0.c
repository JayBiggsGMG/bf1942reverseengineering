// Original: release
// Cleaned: release
// Address: 0x081721F0


/* dice::bf::BFSpawnPointTemplate::release() */

int __thiscall dice::bf::BFSpawnPointTemplate::release(BFSpawnPointTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x138) + -1;
  *(int *)(this + 0x138) = iVar1;
  if ((iVar1 == 0) && (this != (BFSpawnPointTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

