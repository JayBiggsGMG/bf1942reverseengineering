/*
 * Program: Battlefield 1942
 * Function: dice::meme::ListBoxData::~ListBoxData
 * Entry: 008cbefc
 * Naming: semantic
 */


/* dice::meme::ListBoxData::~ListBoxData() */

void __thiscall dice::meme::ListBoxData::~ListBoxData(ListBoxData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ListBoxData_00940948;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


