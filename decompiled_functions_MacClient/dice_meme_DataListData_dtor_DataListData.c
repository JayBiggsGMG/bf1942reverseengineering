/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::~DataListData
 * Entry: 008b0c90
 * Naming: semantic
 */


/* dice::meme::DataListData::~DataListData() */

void __thiscall dice::meme::DataListData::~DataListData(DataListData *this)

{
  *(undefined ***)this = &PTR__DataListData_0092eda8;
  ObjectList::~ObjectList((ObjectList *)(this + 8));
  Data::~Data((Data *)this);
  return;
}


