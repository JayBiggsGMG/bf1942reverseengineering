/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::Buffer::~Buffer
 * Entry: 00284ed0
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::Buffer::~Buffer() */

void __thiscall dice::ref2::io::BufferedStream::Buffer::~Buffer(Buffer *this)

{
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  return;
}


