/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::DataListData
 * Entry: 0050d400
 * Naming: semantic
 */


/* dice::meme::DataListData::DataListData(char const*) */

void __thiscall dice::meme::DataListData::DataListData(DataListData *this,char *param_1)

{
  RuntimeClass *pRVar1;
  
  Data::Data((Data *)this,param_1);
  *(undefined ***)this = &PTR__DataListData_0092eda8;
  pRVar1 = (RuntimeClass *)Data::absoluteClass();
  ObjectList::ObjectList((ObjectList *)(this + 8),pRVar1);
  return;
}


