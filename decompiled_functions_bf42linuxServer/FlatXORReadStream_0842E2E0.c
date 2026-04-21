// Original: ~FlatXORReadStream
// Cleaned: FlatXORReadStream
// Address: 0x0842E2E0


/* dice::ref2::io::FlatXORReadStream::~FlatXORReadStream() */

void __thiscall dice::ref2::io::FlatXORReadStream::~FlatXORReadStream(FlatXORReadStream *this)

{
  *(undefined ***)this = &PTR_addRef_086f9568;
  FlatReadStream::~FlatReadStream((FlatReadStream *)this);
  operator_delete(this);
  return;
}

