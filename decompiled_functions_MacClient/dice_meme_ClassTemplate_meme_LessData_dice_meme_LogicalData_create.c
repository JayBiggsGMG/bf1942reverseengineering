/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LessData,dice::meme::LogicalData>::create
 * Entry: 008b2c68
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LessData, dice::meme::LogicalData>::create() */

Data * dice::meme::ClassTemplate<dice::meme::LessData,dice::meme::LogicalData>::create(void)

{
  Data *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__LessData_0092f280;
  }
  return this;
}


