/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::moveNext
 * Entry: 0023277c
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::moveNext() */

undefined8 __thiscall dice::ref2::rend::TokenStream::moveNext(TokenStream *this)

{
  if (*(int *)(this + 4) - 1U <= *(uint *)(this + 0xc)) {
    return 0;
  }
  *(uint *)(this + 0xc) = *(uint *)(this + 0xc) + 1;
  return 1;
}


