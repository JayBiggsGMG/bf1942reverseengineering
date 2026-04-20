/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::~BoolData
 * Entry: 008b08d0
 * Naming: semantic
 */


/* dice::meme::BoolData::~BoolData() */

void __thiscall dice::meme::BoolData::~BoolData(BoolData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BoolData_0092eb3c;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


