/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotEqualData::~NotEqualData
 * Entry: 008b23dc
 * Naming: semantic
 */


/* dice::meme::NotEqualData::~NotEqualData() */

void __thiscall dice::meme::NotEqualData::~NotEqualData(NotEqualData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


