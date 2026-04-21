/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::AddData,dice::meme::OperatorData>::create
 * Entry: 008b3b54
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::AddData, dice::meme::OperatorData>::create() */

OperatorData * dice::meme::ClassTemplate<dice::meme::AddData,dice::meme::OperatorData>::create(void)

{
  OperatorData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (OperatorData *)0x0) {
    OperatorData::OperatorData(this,(char *)0x0);
    *(undefined ***)this = &PTR__AddData_0092f660;
  }
  return this;
}


