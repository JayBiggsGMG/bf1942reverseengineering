/*
 * Program: Battlefield 1942
 * Function: dice::bf::IToneBuffer::create
 * Entry: 003c9a18
 * Naming: semantic
 */


/* dice::bf::IToneBuffer::create() */

ToneBuffer * dice::bf::IToneBuffer::create(void)

{
  ToneBuffer *this;
  
  this = operator_new(0xa0);
  if (this != (ToneBuffer *)0x0) {
    ToneBuffer::ToneBuffer(this);
  }
  return this;
}


