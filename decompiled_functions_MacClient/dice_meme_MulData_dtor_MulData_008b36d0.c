/*
 * Program: Battlefield 1942
 * Function: dice::meme::MulData::~MulData
 * Entry: 008b36d0
 * Naming: semantic
 */


/* dice::meme::MulData::~MulData() */

void __thiscall dice::meme::MulData::~MulData(MulData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MulData_0092f568;
  OperatorData::~OperatorData((OperatorData *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


