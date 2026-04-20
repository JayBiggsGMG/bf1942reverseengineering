/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExclusiveOrData::~ExclusiveOrData
 * Entry: 008b2684
 * Naming: semantic
 */


/* dice::meme::ExclusiveOrData::~ExclusiveOrData() */

void __thiscall dice::meme::ExclusiveOrData::~ExclusiveOrData(ExclusiveOrData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


