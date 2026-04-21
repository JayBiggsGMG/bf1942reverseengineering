// Original: release
// Cleaned: release
// Address: 0x0842E320


/* dice::ref2::io::FlatArchive::release() */

int __thiscall dice::ref2::io::FlatArchive::release(FlatArchive *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (FlatArchive *)0x0)) {
    (**(code **)(*(int *)this + 0x54))(this);
  }
  return iVar1;
}

