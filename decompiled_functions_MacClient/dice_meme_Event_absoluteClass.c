/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::absoluteClass
 * Entry: 0053313c
 * Naming: semantic
 */


/* dice::meme::Event::absoluteClass() */

undefined4 * dice::meme::Event::absoluteClass(void)

{
  if (DAT_00a7ad48 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ad28,"dice::meme::Event");
    DAT_00a7ad28 = &PTR__ClassTemplate_009715c8;
    ___register_global_object
              (&DAT_00a7ad28,ClassTemplate<dice::meme::Event,dice::meme::Object>::~ClassTemplate,
               &DAT_00a7ad38);
    DAT_00a7ad48 = '\x01';
  }
  return &DAT_00a7ad28;
}


