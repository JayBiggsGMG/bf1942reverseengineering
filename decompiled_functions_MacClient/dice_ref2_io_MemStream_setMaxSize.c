/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::setMaxSize
 * Entry: 0028b79c
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::setMaxSize(unsigned int) */

void __thiscall dice::ref2::io::MemStream::setMaxSize(MemStream *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _realloc(*(void **)(this + 0xc),param_1);
  *(void **)(this + 0xc) = pvVar1;
  *(uint *)(this + 0x14) = param_1;
  return;
}


