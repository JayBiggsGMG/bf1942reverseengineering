/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::absoluteClass
 * Entry: 00526ffc
 * Naming: semantic
 */


/* dice::meme::OStream::absoluteClass() */

undefined4 * dice::meme::OStream::absoluteClass(void)

{
  if (DAT_00a7ab98 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ab78,"dice::meme::OStream");
    DAT_00a7ab78 = &PTR__ClassTemplate_009713d0;
    ___register_global_object
              (&DAT_00a7ab78,ClassTemplate<dice::meme::OStream,dice::meme::Stream>::~ClassTemplate,
               &DAT_00a7ab88);
    DAT_00a7ab98 = '\x01';
  }
  return &DAT_00a7ab78;
}


