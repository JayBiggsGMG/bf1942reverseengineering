/*
 * Program: Battlefield 1942
 * Function: dice::meme::ConcatenateListData::~ConcatenateListData
 * Entry: 008b0d50
 * Naming: semantic
 */


/* dice::meme::ConcatenateListData::~ConcatenateListData() */

void __thiscall dice::meme::ConcatenateListData::~ConcatenateListData(ConcatenateListData *this)

{
  *(undefined ***)this = &PTR__ConcatenateListData_0092ec34;
  ObjectList::~ObjectList((ObjectList *)(this + 8));
  Data::~Data((Data *)this);
  return;
}


