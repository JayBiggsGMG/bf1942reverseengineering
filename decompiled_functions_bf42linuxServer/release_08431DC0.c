// Original: release
// Cleaned: release
// Address: 0x08431DC0


/* dice::ref2::io::ZipArchive::release() */

int __thiscall dice::ref2::io::ZipArchive::release(ZipArchive *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ZipArchive *)0x0)) {
    (**(code **)(*(int *)this + 0x40))(this);
  }
  return iVar1;
}

