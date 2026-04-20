/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IndexDataData,dice::meme::Data>::create
 * Entry: 008b1328
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IndexDataData, dice::meme::Data>::create() */

IndexDataData * dice::meme::ClassTemplate<dice::meme::IndexDataData,dice::meme::Data>::create(void)

{
  IndexDataData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (IndexDataData *)0x0) {
    IndexDataData::IndexDataData(this,(char *)0x0);
  }
  return this;
}


