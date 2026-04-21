/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::~FloatRefData
 * Entry: 0050e928
 * Naming: semantic
 */


/* dice::meme::FloatRefData::~FloatRefData() */

void __thiscall dice::meme::FloatRefData::~FloatRefData(FloatRefData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__FloatRefData_0092ee24;
  Memory::stringDelete((char **)(this + 0x10));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


