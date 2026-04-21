/*
 * Program: Battlefield 1942
 * Function: dice::bf::ITone::create
 * Entry: 003c9884
 * Naming: semantic
 */


/* dice::bf::ITone::create() */

ToneStream * dice::bf::ITone::create(void)

{
  ToneStream *this;
  
  this = operator_new(0x6c);
  if (this != (ToneStream *)0x0) {
    ToneStream::ToneStream(this);
  }
  return this;
}


