/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IStream,dice::meme::Stream>::create
 * Entry: 008bf23c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IStream, dice::meme::Stream>::create() */

IStream * dice::meme::ClassTemplate<dice::meme::IStream,dice::meme::Stream>::create(void)

{
  IStream *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (IStream *)0x0) {
    IStream::IStream(this,(IStream *)0x0);
  }
  return this;
}


