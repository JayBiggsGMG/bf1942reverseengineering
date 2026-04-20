/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::~IntData
 * Entry: 0050ee3c
 * Naming: semantic
 */


/* dice::meme::IntData::~IntData() */

void __thiscall dice::meme::IntData::~IntData(IntData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__IntData_0092f014;
  Memory::stringDelete((char **)(this + 0x10));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


