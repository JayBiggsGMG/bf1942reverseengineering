// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842F0E0


/* dice::ref2::io::DummySyncResult<unsigned int>::queryInterface(unsigned int) const */

DummySyncResult<unsigned_int> * __thiscall
dice::ref2::io::DummySyncResult<unsigned_int>::queryInterface
          (DummySyncResult<unsigned_int> *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (DummySyncResult<unsigned_int> *)((param_1 != IID_IAsyncResult) - 1 & (uint)this);
  }
  return this;
}

