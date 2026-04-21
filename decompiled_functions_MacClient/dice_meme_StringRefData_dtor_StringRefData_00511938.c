/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::~StringRefData
 * Entry: 00511938
 * Naming: semantic
 */


/* dice::meme::StringRefData::~StringRefData() */

void __thiscall dice::meme::StringRefData::~StringRefData(StringRefData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__StringRefData_0092f8cc;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


