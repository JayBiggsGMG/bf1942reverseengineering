/*
 * Program: Battlefield 1942
 * Function: dice::meme::CachedIStream::position
 * Entry: 00527b80
 * Naming: semantic
 */


/* dice::meme::CachedIStream::position() */

longlong __thiscall dice::meme::CachedIStream::position(CachedIStream *this)

{
  longlong lVar1;
  
  *(CachedIStream **)(*(int *)(this + 8) + 4) = this;
  lVar1 = (**(code **)(**(int **)(this + 8) + 0x9c))();
  return (ulonglong)*(uint *)(this + 0x14) + (lVar1 - (ulonglong)*(uint *)(this + 0x10));
}


