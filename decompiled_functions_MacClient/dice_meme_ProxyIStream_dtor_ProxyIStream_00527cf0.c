/*
 * Program: Battlefield 1942
 * Function: dice::meme::ProxyIStream::~ProxyIStream
 * Entry: 00527cf0
 * Naming: semantic
 */


/* dice::meme::ProxyIStream::~ProxyIStream() */

void __thiscall dice::meme::ProxyIStream::~ProxyIStream(ProxyIStream *this)

{
  int *piVar1;
  void *in_r4;
  
  *(undefined ***)this = &PTR__ProxyIStream_00933090;
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    if (this[0xc] == (ProxyIStream)0x0) {
      piVar1[1] = *(int *)(this + 4);
    }
    else {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined ***)this = &PTR__IStream_00932d28;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


