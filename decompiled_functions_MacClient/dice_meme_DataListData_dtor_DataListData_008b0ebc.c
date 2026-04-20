/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::~DataListData
 * Entry: 008b0ebc
 * Naming: semantic
 */


/* dice::meme::DataListData::~DataListData() */

void __thiscall dice::meme::DataListData::~DataListData(DataListData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__DataListData_0092eda8;
  ObjectList::~ObjectList((ObjectList *)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


