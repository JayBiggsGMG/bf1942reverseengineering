// Original: release
// Cleaned: release
// Address: 0x0842F880


/* dice::ref2::io::FileModule::release() */

int __thiscall dice::ref2::io::FileModule::release(FileModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

