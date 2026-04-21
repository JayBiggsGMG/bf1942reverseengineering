/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer2dData::~Buffer2dData
 * Entry: 0083a0d4
 * Naming: semantic
 */


/* dice::mills::pc::Buffer2dData::~Buffer2dData() */

void __thiscall dice::mills::pc::Buffer2dData::~Buffer2dData(Buffer2dData *this)

{
  *(undefined ***)this = &PTR__IBuffer2dData_00968e90;
  BufferData::~BufferData((BufferData *)this);
  operator_delete(this);
  return;
}


