/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassIStream::absoluteClass
 * Entry: 00525708
 * Naming: semantic
 */


/* dice::meme::ClassIStream::absoluteClass() */

undefined4 * dice::meme::ClassIStream::absoluteClass(void)

{
  if (DAT_00a7ab38 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ab18,"dice::meme::ClassIStream");
    DAT_00a7ab18 = &PTR__ClassTemplate_00971378;
    ___register_global_object
              (&DAT_00a7ab18,
               ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::~ClassTemplate,
               &DAT_00a7ab28);
    DAT_00a7ab38 = '\x01';
  }
  return &DAT_00a7ab18;
}


