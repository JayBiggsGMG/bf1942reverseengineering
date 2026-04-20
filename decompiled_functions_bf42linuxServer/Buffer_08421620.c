// Original: ~Buffer
// Cleaned: Buffer
// Address: 0x08421620


/* dice::ref2::io::BufferedStream::Buffer::~Buffer() */

void __thiscall dice::ref2::io::BufferedStream::Buffer::~Buffer(Buffer *this)

{
  if (*(void **)(this + 0xc) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 0xc));
  return;
}

