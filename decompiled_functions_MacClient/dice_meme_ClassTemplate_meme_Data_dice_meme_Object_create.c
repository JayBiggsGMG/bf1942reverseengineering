/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Data,dice::meme::Object>::create
 * Entry: 008b0af0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Data, dice::meme::Object>::create() */

Data * dice::meme::ClassTemplate<dice::meme::Data,dice::meme::Object>::create(void)

{
  Data *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
  }
  return this;
}


