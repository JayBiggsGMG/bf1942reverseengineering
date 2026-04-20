/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::moveGetFloat
 * Entry: 002326b8
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::moveGetFloat() */

double __thiscall dice::ref2::rend::TokenStream::moveGetFloat(TokenStream *this)

{
  byte *pbVar1;
  double dVar2;
  
  pbVar1 = (byte *)moveGet(this);
  if (((ulonglong)*pbVar1 << 0x20) >> 0x27 == 0) {
    pbVar1 = pbVar1 + 1;
  }
  else {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  dVar2 = _atof((char *)pbVar1);
  return (double)(float)dVar2;
}


