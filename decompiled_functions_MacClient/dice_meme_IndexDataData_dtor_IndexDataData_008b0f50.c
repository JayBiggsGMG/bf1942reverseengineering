/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::~IndexDataData
 * Entry: 008b0f50
 * Naming: semantic
 */


/* dice::meme::IndexDataData::~IndexDataData() */

void __thiscall dice::meme::IndexDataData::~IndexDataData(IndexDataData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__IndexDataData_0092ed2c;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


