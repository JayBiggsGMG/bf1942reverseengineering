/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ListBoxData,dice::meme::Data>::create
 * Entry: 008cbfa4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ListBoxData, dice::meme::Data>::create() */

Data * dice::meme::ClassTemplate<dice::meme::ListBoxData,dice::meme::Data>::create(void)

{
  Data *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
    *(undefined ***)this = &PTR__ListBoxData_00940948;
    *(undefined4 *)(this + 8) = 0;
  }
  return this;
}


