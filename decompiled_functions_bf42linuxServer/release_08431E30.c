// Original: release
// Cleaned: release
// Address: 0x08431E30


/* dice::ref2::io::ZipArchiveHandler::release() */

int __thiscall dice::ref2::io::ZipArchiveHandler::release(ZipArchiveHandler *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

