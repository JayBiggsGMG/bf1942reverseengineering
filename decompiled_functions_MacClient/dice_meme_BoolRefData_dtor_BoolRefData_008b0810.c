/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolRefData::~BoolRefData
 * Entry: 008b0810
 * Naming: semantic
 */


/* dice::meme::BoolRefData::~BoolRefData() */

void __thiscall dice::meme::BoolRefData::~BoolRefData(BoolRefData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BoolRefData_0092eac0;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


