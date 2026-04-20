/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerYData::~PointerYData
 * Entry: 00511134
 * Naming: semantic
 */


/* dice::meme::PointerYData::~PointerYData() */

void __thiscall dice::meme::PointerYData::~PointerYData(PointerYData *this)

{
  *(undefined ***)this = &PTR__PointerYData_0092f758;
  Memory::stringDelete((char **)(this + 0xc));
  Data::~Data((Data *)this);
  return;
}


