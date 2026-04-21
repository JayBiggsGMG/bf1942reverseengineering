/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::~StringData
 * Entry: 00511560
 * Naming: semantic
 */


/* dice::meme::StringData::~StringData() */

void __thiscall dice::meme::StringData::~StringData(StringData *this)

{
  *(undefined ***)this = &PTR__StringData_0092f948;
  Memory::stringDelete((char **)(this + 8));
  Data::~Data((Data *)this);
  return;
}


