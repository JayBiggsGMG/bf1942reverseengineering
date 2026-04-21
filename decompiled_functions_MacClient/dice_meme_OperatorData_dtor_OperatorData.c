/*
 * Program: Battlefield 1942
 * Function: dice::meme::OperatorData::~OperatorData
 * Entry: 005104ac
 * Naming: semantic
 */


/* dice::meme::OperatorData::~OperatorData() */

void __thiscall dice::meme::OperatorData::~OperatorData(OperatorData *this)

{
  *(undefined ***)this = &PTR__OperatorData_0092f6dc;
  operator_delete(*(void **)(this + 0x14));
  Data::~Data((Data *)this);
  return;
}


