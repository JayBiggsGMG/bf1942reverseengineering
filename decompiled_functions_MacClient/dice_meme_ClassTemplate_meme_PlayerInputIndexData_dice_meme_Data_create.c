/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PlayerInputIndexData,dice::meme::Data>::create
 * Entry: 008bd954
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PlayerInputIndexData, dice::meme::Data>::create() */

Data * dice::meme::ClassTemplate<dice::meme::PlayerInputIndexData,dice::meme::Data>::create(void)

{
  Data *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
    *(undefined ***)this = &PTR__PlayerInputIndexData_00932588;
  }
  return this;
}


