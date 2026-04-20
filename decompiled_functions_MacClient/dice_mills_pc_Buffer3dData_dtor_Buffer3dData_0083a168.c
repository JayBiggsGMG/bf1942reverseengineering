/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::~Buffer3dData
 * Entry: 0083a168
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::~Buffer3dData() */

void __thiscall dice::mills::pc::Buffer3dData::~Buffer3dData(Buffer3dData *this)

{
  *(undefined ***)this = &PTR__IBuffer3dData_00968f00;
  BufferData::~BufferData((BufferData *)this);
  operator_delete(this);
  return;
}


