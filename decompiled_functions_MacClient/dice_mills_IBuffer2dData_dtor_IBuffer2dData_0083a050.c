/*
 * Program: Battlefield 1942
 * Function: dice::mills::IBuffer2dData::~IBuffer2dData
 * Entry: 0083a050
 * Naming: semantic
 */


/* dice::mills::IBuffer2dData::~IBuffer2dData() */

void __thiscall dice::mills::IBuffer2dData::~IBuffer2dData(IBuffer2dData *this)

{
  *(undefined ***)this = &PTR__IBuffer2dData_00968e90;
  pc::BufferData::~BufferData((BufferData *)this);
  operator_delete(this);
  return;
}


