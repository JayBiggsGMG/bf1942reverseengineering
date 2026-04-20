/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DataListData,dice::meme::Data>::create
 * Entry: 008b1438
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DataListData, dice::meme::Data>::create() */

DataListData * dice::meme::ClassTemplate<dice::meme::DataListData,dice::meme::Data>::create(void)

{
  DataListData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x1c,in_r4);
  if (this != (DataListData *)0x0) {
    DataListData::DataListData(this,(char *)0x0);
  }
  return this;
}


