/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::~FloatData
 * Entry: 0050e5bc
 * Naming: semantic
 */


/* dice::meme::FloatData::~FloatData() */

void __thiscall dice::meme::FloatData::~FloatData(FloatData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__FloatData_0092eea0;
  Memory::stringDelete((char **)(this + 0x10));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


