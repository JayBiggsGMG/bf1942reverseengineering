/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::create
 * Entry: 008bf008
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ClassIStream, dice::meme::ProxyIStream>::create() */

ClassIStream *
dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::create(void)

{
  ClassIStream *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x814,in_r4);
  if (this != (ClassIStream *)0x0) {
    ClassIStream::ClassIStream(this,(IStream *)0x0);
  }
  return this;
}


