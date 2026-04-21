/*
 * Program: Battlefield 1942
 * Function: dice::meme::EqualData::~EqualData
 * Entry: 008b2354
 * Naming: semantic
 */


/* dice::meme::EqualData::~EqualData() */

void __thiscall dice::meme::EqualData::~EqualData(EqualData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


