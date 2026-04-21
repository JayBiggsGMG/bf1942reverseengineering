/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::~IntData
 * Entry: 0050edec
 * Naming: semantic
 */


/* dice::meme::IntData::~IntData() */

void __thiscall dice::meme::IntData::~IntData(IntData *this)

{
  *(undefined ***)this = &PTR__IntData_0092f014;
  Memory::stringDelete((char **)(this + 0x10));
  Data::~Data((Data *)this);
  return;
}


