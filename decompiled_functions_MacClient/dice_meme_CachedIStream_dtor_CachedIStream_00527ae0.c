/*
 * Program: Battlefield 1942
 * Function: dice::meme::CachedIStream::~CachedIStream
 * Entry: 00527ae0
 * Naming: semantic
 */


/* dice::meme::CachedIStream::~CachedIStream() */

void __thiscall dice::meme::CachedIStream::~CachedIStream(CachedIStream *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__CachedIStream_00932f30;
  ProxyIStream::~ProxyIStream((ProxyIStream *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


