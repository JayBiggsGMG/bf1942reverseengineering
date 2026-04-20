/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorData::~BfColorData
 * Entry: 008c982c
 * Naming: semantic
 */


/* dice::meme::BfColorData::~BfColorData() */

void __thiscall dice::meme::BfColorData::~BfColorData(BfColorData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfColorData_0093fdec;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


