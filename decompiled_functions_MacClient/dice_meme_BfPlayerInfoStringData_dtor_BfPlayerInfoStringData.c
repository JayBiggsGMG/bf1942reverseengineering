/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::~BfPlayerInfoStringData
 * Entry: 00601f30
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::~BfPlayerInfoStringData() */

void __thiscall
dice::meme::BfPlayerInfoStringData::~BfPlayerInfoStringData(BfPlayerInfoStringData *this)

{
  *(undefined ***)this = &PTR__BfPlayerInfoStringData_00941274;
  std::string::~string((string *)(this + 8));
  Data::~Data((Data *)this);
  return;
}


