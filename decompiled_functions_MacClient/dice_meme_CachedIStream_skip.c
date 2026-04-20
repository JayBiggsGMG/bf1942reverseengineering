/*
 * Program: Battlefield 1942
 * Function: dice::meme::CachedIStream::skip
 * Entry: 00527b2c
 * Naming: semantic
 */


/* dice::meme::CachedIStream::skip(int) */

int __thiscall dice::meme::CachedIStream::skip(CachedIStream *this,int param_1)

{
  *(CachedIStream **)(*(int *)(this + 8) + 4) = this;
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + param_1;
  return param_1;
}


