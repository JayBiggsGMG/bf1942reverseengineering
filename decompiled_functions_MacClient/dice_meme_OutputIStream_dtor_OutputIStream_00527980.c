/*
 * Program: Battlefield 1942
 * Function: dice::meme::OutputIStream::~OutputIStream
 * Entry: 00527980
 * Naming: semantic
 */


/* dice::meme::OutputIStream::~OutputIStream() */

void __thiscall dice::meme::OutputIStream::~OutputIStream(OutputIStream *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__OutputIStream_00932fe0;
  ProxyIStream::~ProxyIStream((ProxyIStream *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


