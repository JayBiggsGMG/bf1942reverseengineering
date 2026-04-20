// Original: release
// Cleaned: release
// Address: 0x0816C130


/* dice::bf::BFSpawnPoint::release() */

int __thiscall dice::bf::BFSpawnPoint::release(BFSpawnPoint *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x108) + -1;
  *(int *)(this + 0x108) = iVar1;
  if ((iVar1 == 0) && (this != (BFSpawnPoint *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

