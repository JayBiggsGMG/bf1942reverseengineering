/*
 * Program: Battlefield 1942
 * Function: dice::meme::AnyKeyEvent::absoluteClass
 * Entry: 00532964
 * Naming: semantic
 */


/* dice::meme::AnyKeyEvent::absoluteClass() */

undefined4 * dice::meme::AnyKeyEvent::absoluteClass(void)

{
  if (DAT_00a7acb8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ac98,"dice::meme::AnyKeyEvent");
    DAT_00a7ac98 = &PTR__ClassTemplate_00971544;
    ___register_global_object
              (&DAT_00a7ac98,
               ClassTemplate<dice::meme::AnyKeyEvent,dice::meme::Event>::~ClassTemplate,
               &DAT_00a7aca8);
    DAT_00a7acb8 = '\x01';
  }
  return &DAT_00a7ac98;
}


