/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::absoluteClass
 * Entry: 005261a0
 * Naming: semantic
 */


/* dice::meme::IStream::absoluteClass() */

undefined4 * dice::meme::IStream::absoluteClass(void)

{
  if (DAT_00a7ab68 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ab48,"dice::meme::IStream");
    DAT_00a7ab48 = &PTR__ClassTemplate_009713a4;
    ___register_global_object
              (&DAT_00a7ab48,ClassTemplate<dice::meme::IStream,dice::meme::Stream>::~ClassTemplate,
               &DAT_00a7ab58);
    DAT_00a7ab68 = '\x01';
  }
  return &DAT_00a7ab48;
}


