// Original: ~ZipReadStream
// Cleaned: ZipReadStream
// Address: 0x08431170


/* dice::ref2::io::ZipReadStream::~ZipReadStream() */

void __thiscall dice::ref2::io::ZipReadStream::~ZipReadStream(ZipReadStream *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_086f9aa8;
  (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    free(*(void **)(this + 0x28));
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  operator_delete(this);
  return;
}

