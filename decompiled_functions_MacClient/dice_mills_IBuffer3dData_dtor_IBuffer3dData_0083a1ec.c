/*
 * Program: Battlefield 1942
 * Function: dice::mills::IBuffer3dData::~IBuffer3dData
 * Entry: 0083a1ec
 * Naming: semantic
 */


/* dice::mills::IBuffer3dData::~IBuffer3dData() */

void __thiscall dice::mills::IBuffer3dData::~IBuffer3dData(IBuffer3dData *this)

{
  *(undefined ***)this = &PTR__IBuffer3dData_00968f00;
  pc::BufferData::~BufferData((BufferData *)this);
  operator_delete(this);
  return;
}


