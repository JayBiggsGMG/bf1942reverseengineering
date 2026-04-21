/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::absoluteClass
 * Entry: 00532c90
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::absoluteClass() */

undefined4 * dice::meme::ButtonEvent::absoluteClass(void)

{
  if (DAT_00a7ad18 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7acf8,"dice::meme::ButtonEvent");
    DAT_00a7acf8 = &PTR__ClassTemplate_0097159c;
    ___register_global_object
              (&DAT_00a7acf8,
               ClassTemplate<dice::meme::ButtonEvent,dice::meme::TypeEvent>::~ClassTemplate,
               &DAT_00a7ad08);
    DAT_00a7ad18 = '\x01';
  }
  return &DAT_00a7acf8;
}


