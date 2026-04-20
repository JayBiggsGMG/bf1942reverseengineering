/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusLockedData::~FocusLockedData
 * Entry: 008b1a04
 * Naming: semantic
 */


/* dice::meme::FocusLockedData::~FocusLockedData() */

void __thiscall dice::meme::FocusLockedData::~FocusLockedData(FocusLockedData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__FocusLockedData_0092ef1c;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


