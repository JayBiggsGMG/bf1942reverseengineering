/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LessEqualData,dice::meme::LogicalData>::create
 * Entry: 008b2da4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LessEqualData, dice::meme::LogicalData>::create() */

Data * dice::meme::ClassTemplate<dice::meme::LessEqualData,dice::meme::LogicalData>::create(void)

{
  Data *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__LessEqualData_0092f2fc;
  }
  return this;
}


