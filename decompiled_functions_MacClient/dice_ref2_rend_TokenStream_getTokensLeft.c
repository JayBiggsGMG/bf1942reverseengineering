/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::getTokensLeft
 * Entry: 002327a8
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::getTokensLeft() */

longlong __thiscall dice::ref2::rend::TokenStream::getTokensLeft(TokenStream *this)

{
  if ((ulonglong)*(uint *)(this + 4) == 0) {
    return 0;
  }
  return ((ulonglong)*(uint *)(this + 4) - (ulonglong)*(uint *)(this + 0xc)) + -1;
}


