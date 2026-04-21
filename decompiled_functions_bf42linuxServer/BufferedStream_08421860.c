// Original: ~BufferedStream
// Cleaned: BufferedStream
// Address: 0x08421860


/* dice::ref2::io::BufferedStream::~BufferedStream() */

void __thiscall dice::ref2::io::BufferedStream::~BufferedStream(BufferedStream *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_086f90e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f914c;
  *(undefined ***)(this + 8) = &PTR_addRef_086f9188;
  flushWrite();
  Buffer::~Buffer((Buffer *)(this + 0x2c));
  Buffer::~Buffer((Buffer *)(this + 0x1c));
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  operator_delete(this);
  return;
}

