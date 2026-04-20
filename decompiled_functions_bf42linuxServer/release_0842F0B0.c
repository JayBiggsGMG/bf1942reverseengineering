// Original: release
// Cleaned: release
// Address: 0x0842F0B0


/* dice::ref2::io::DummySyncResult<unsigned int>::release() */

int __thiscall
dice::ref2::io::DummySyncResult<unsigned_int>::release(DummySyncResult<unsigned_int> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

