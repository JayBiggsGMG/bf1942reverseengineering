/*
 * Program: Battlefield 1942
 * Function: dice::meme::LogicalData::~LogicalData
 * Entry: 008b22cc
 * Naming: semantic
 */


/* dice::meme::LogicalData::~LogicalData() */

void __thiscall dice::meme::LogicalData::~LogicalData(LogicalData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


