/*
 * Program: Battlefield 1942
 * Function: dice::meme::AndData::~AndData
 * Entry: 008b25fc
 * Naming: semantic
 */


/* dice::meme::AndData::~AndData() */

void __thiscall dice::meme::AndData::~AndData(AndData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


