/*
 * Program: Battlefield 1942
 * Function: dice::meme::ProxyIStream::ProxyIStream
 * Entry: 00527bd4
 * Naming: semantic
 */


/* dice::meme::ProxyIStream::ProxyIStream(dice::meme::IStream*, __bool8) */

void __thiscall
dice::meme::ProxyIStream::ProxyIStream(ProxyIStream *this,int param_1,ProxyIStream param_3)

{
  IStream::IStream((IStream *)this,(IStream *)0x0);
  *(undefined ***)this = &PTR__ProxyIStream_00933090;
  *(int *)(this + 8) = param_1;
  this[0xc] = param_3;
  if (param_1 != 0) {
    *(ProxyIStream **)(param_1 + 4) = this;
  }
  return;
}


