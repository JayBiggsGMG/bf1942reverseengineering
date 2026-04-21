/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassIStream::~ClassIStream
 * Entry: 00525894
 * Naming: semantic
 */


/* dice::meme::ClassIStream::~ClassIStream() */

void __thiscall dice::meme::ClassIStream::~ClassIStream(ClassIStream *this)

{
  void *in_r4;
  ClassIStream *pCVar1;
  ClassIStream *pCVar2;
  
  pCVar1 = this + 0x14;
  *(undefined ***)this = &PTR__ClassIStream_00932b30;
  for (pCVar2 = this; *(int *)(pCVar2 + 0x14) != 0; pCVar2 = pCVar2 + 4) {
    Memory::stringDelete((char **)pCVar1);
    pCVar1 = pCVar1 + 4;
  }
  ProxyIStream::~ProxyIStream((ProxyIStream *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


