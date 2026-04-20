/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NotEqualData,dice::meme::LogicalData>::create
 * Entry: 008b2ee0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NotEqualData, dice::meme::LogicalData>::create() */

Data * dice::meme::ClassTemplate<dice::meme::NotEqualData,dice::meme::LogicalData>::create(void)

{
  Data *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__NotEqualData_0092f378;
  }
  return this;
}


