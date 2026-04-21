/*
 * Program: Battlefield 1942
 * Function: dice::meme::DivData::~DivData
 * Entry: 008b3758
 * Naming: semantic
 */


/* dice::meme::DivData::~DivData() */

void __thiscall dice::meme::DivData::~DivData(DivData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__DivData_0092f4ec;
  OperatorData::~OperatorData((OperatorData *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


