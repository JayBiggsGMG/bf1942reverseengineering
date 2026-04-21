/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::~StringData
 * Entry: 005115b0
 * Naming: semantic
 */


/* dice::meme::StringData::~StringData() */

void __thiscall dice::meme::StringData::~StringData(StringData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__StringData_0092f948;
  Memory::stringDelete((char **)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


