/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::~BfPlayerInfoStringData
 * Entry: 00601f80
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::~BfPlayerInfoStringData() */

void __thiscall
dice::meme::BfPlayerInfoStringData::~BfPlayerInfoStringData(BfPlayerInfoStringData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfPlayerInfoStringData_00941274;
  std::string::~string((string *)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


