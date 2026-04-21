/*
 * Program: Battlefield 1942
 * Function: dice::meme::AddData::~AddData
 * Entry: 008b35c0
 * Naming: semantic
 */


/* dice::meme::AddData::~AddData() */

void __thiscall dice::meme::AddData::~AddData(AddData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__AddData_0092f660;
  OperatorData::~OperatorData((OperatorData *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


