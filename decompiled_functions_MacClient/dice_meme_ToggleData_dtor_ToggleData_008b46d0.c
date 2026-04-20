/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleData::~ToggleData
 * Entry: 008b46d0
 * Naming: semantic
 */


/* dice::meme::ToggleData::~ToggleData() */

void __thiscall dice::meme::ToggleData::~ToggleData(ToggleData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ToggleData_0092f9c4;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


