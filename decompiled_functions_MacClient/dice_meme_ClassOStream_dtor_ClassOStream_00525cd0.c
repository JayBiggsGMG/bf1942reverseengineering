/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassOStream::~ClassOStream
 * Entry: 00525cd0
 * Naming: semantic
 */


/* dice::meme::ClassOStream::~ClassOStream() */

void __thiscall dice::meme::ClassOStream::~ClassOStream(ClassOStream *this)

{
  void *in_r4;
  ClassOStream *pCVar1;
  ClassOStream *pCVar2;
  
  pCVar1 = this + 8;
  *(undefined ***)this = &PTR__ClassOStream_00932be0;
  for (pCVar2 = this; *(int *)(pCVar2 + 8) != 0; pCVar2 = pCVar2 + 4) {
    Memory::stringDelete((char **)pCVar1);
    pCVar1 = pCVar1 + 4;
  }
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x808);
  MemoryOStream::~MemoryOStream((MemoryOStream *)(this + 0x80c));
  *(undefined ***)this = &PTR__ProxyOStream_00933140;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  *(undefined ***)this = &PTR__OStream_00932e84;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


