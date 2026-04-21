/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntRefData::~IntRefData
 * Entry: 0050f194
 * Naming: semantic
 */


/* dice::meme::IntRefData::~IntRefData() */

void __thiscall dice::meme::IntRefData::~IntRefData(IntRefData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__IntRefData_0092ef98;
  Memory::stringDelete((char **)(this + 0x10));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


