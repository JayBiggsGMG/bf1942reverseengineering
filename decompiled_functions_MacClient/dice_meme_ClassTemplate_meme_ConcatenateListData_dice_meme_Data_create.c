/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ConcatenateListData,dice::meme::Data>::create
 * Entry: 008b10d8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ConcatenateListData, dice::meme::Data>::create() */

Data * dice::meme::ClassTemplate<dice::meme::ConcatenateListData,dice::meme::Data>::create(void)

{
  Data *this;
  RuntimeClass *pRVar1;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x1c,in_r4);
  if (this != (Data *)0x0) {
    Data::Data(this,(char *)0x0);
    *(undefined ***)this = &PTR__ConcatenateListData_0092ec34;
    pRVar1 = (RuntimeClass *)Data::absoluteClass();
    ObjectList::ObjectList((ObjectList *)(this + 8),pRVar1);
  }
  return this;
}


