/*
 * Program: Battlefield 1942
 * Function: dice::meme::ProxyOStream::~ProxyOStream
 * Entry: 008bf57c
 * Naming: semantic
 */


/* dice::meme::ProxyOStream::~ProxyOStream() */

void __thiscall dice::meme::ProxyOStream::~ProxyOStream(ProxyOStream *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ProxyOStream_00933140;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  *(undefined ***)this = &PTR__OStream_00932e84;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


