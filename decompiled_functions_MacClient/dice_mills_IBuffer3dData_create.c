/*
 * Program: Battlefield 1942
 * Function: dice::mills::IBuffer3dData::create
 * Entry: 0021fde4
 * Naming: semantic
 */


/* dice::mills::IBuffer3dData::create() */

Buffer3dData * dice::mills::IBuffer3dData::create(void)

{
  Buffer3dData *this;
  
  this = operator_new(0xa8);
  if (this != (Buffer3dData *)0x0) {
    pc::Buffer3dData::Buffer3dData(this);
  }
  return this;
}


