/*
 * Program: Battlefield 1942
 * Function: dice::meme::LessData::~LessData
 * Entry: 008b24ec
 * Naming: semantic
 */


/* dice::meme::LessData::~LessData() */

void __thiscall dice::meme::LessData::~LessData(LessData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


