/*
 * Program: Battlefield 1942
 * Function: dice::meme::LessEqualData::~LessEqualData
 * Entry: 008b2464
 * Naming: semantic
 */


/* dice::meme::LessEqualData::~LessEqualData() */

void __thiscall dice::meme::LessEqualData::~LessEqualData(LessEqualData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


