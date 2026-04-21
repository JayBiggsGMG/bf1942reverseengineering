/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotData::~NotData
 * Entry: 008b270c
 * Naming: semantic
 */


/* dice::meme::NotData::~NotData() */

void __thiscall dice::meme::NotData::~NotData(NotData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


