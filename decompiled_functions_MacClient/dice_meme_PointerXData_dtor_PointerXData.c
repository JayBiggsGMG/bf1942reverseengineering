/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerXData::~PointerXData
 * Entry: 00510dbc
 * Naming: semantic
 */


/* dice::meme::PointerXData::~PointerXData() */

void __thiscall dice::meme::PointerXData::~PointerXData(PointerXData *this)

{
  *(undefined ***)this = &PTR__PointerXData_0092f7d4;
  Memory::stringDelete((char **)(this + 0xc));
  Data::~Data((Data *)this);
  return;
}


