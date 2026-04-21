/*
 * Program: Battlefield 1942
 * Function: dice::meme::OrData::~OrData
 * Entry: 008b2574
 * Naming: semantic
 */


/* dice::meme::OrData::~OrData() */

void __thiscall dice::meme::OrData::~OrData(OrData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LogicalData_0092f470;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


