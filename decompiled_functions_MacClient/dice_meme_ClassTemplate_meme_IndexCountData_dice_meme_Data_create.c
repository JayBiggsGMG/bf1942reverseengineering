/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IndexCountData,dice::meme::Data>::create
 * Entry: 008b1218
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IndexCountData, dice::meme::Data>::create() */

IndexCountData *
dice::meme::ClassTemplate<dice::meme::IndexCountData,dice::meme::Data>::create(void)

{
  IndexCountData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (IndexCountData *)0x0) {
    IndexCountData::IndexCountData(this,(char *)0x0);
  }
  return this;
}


