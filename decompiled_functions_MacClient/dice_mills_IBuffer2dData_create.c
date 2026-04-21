/*
 * Program: Battlefield 1942
 * Function: dice::mills::IBuffer2dData::create
 * Entry: 0021fd2c
 * Naming: semantic
 */


/* dice::mills::IBuffer2dData::create() */

Buffer2dData * dice::mills::IBuffer2dData::create(void)

{
  Buffer2dData *this;
  
  this = operator_new(0x74);
  if (this != (Buffer2dData *)0x0) {
    pc::Buffer2dData::Buffer2dData(this);
  }
  return this;
}


