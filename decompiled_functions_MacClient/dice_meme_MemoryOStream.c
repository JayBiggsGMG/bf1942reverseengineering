/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemoryOStream::MemoryOStream
 * Entry: 00526df4
 * Naming: semantic
 */


/* dice::meme::MemoryOStream::MemoryOStream(int) */

void __thiscall dice::meme::MemoryOStream::MemoryOStream(MemoryOStream *this,int param_1)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Stream_009331f0;
  *(undefined ***)this = &PTR__MemoryOStream_00932dd8;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  pvVar1 = operator_new__(param_1);
  *(void **)(this + 4) = pvVar1;
  return;
}


