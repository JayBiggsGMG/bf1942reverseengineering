/*
 * Program: Battlefield 1942
 * Function: dice::meme::SubData::~SubData
 * Entry: 008b3648
 * Naming: semantic
 */


/* dice::meme::SubData::~SubData() */

void __thiscall dice::meme::SubData::~SubData(SubData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__SubData_0092f5e4;
  OperatorData::~OperatorData((OperatorData *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


