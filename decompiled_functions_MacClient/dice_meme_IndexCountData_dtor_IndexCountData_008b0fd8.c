/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexCountData::~IndexCountData
 * Entry: 008b0fd8
 * Naming: semantic
 */


/* dice::meme::IndexCountData::~IndexCountData() */

void __thiscall dice::meme::IndexCountData::~IndexCountData(IndexCountData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__IndexCountData_0092ecb0;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


