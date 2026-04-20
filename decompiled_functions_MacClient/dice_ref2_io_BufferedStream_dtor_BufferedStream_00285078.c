/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::~BufferedStream
 * Entry: 00285078
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::~BufferedStream() */

void __thiscall dice::ref2::io::BufferedStream::~BufferedStream(BufferedStream *this)

{
  *(undefined ***)this = &PTR_addRef_0091a408;
  *(undefined ***)(this + 4) = &PTR_addRef_0091a46c;
  *(undefined ***)(this + 8) = &PTR_addRef_0091a4a8;
  flushWrite(this);
  Buffer::~Buffer((Buffer *)(this + 0x2c));
  Buffer::~Buffer((Buffer *)(this + 0x1c));
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  operator_delete(this);
  return;
}


