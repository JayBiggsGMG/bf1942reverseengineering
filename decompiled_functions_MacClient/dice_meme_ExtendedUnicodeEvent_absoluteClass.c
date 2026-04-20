/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedUnicodeEvent::absoluteClass
 * Entry: 00533944
 * Naming: semantic
 */


/* dice::meme::ExtendedUnicodeEvent::absoluteClass() */

undefined4 * dice::meme::ExtendedUnicodeEvent::absoluteClass(void)

{
  if (DAT_00a7ada8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ad88,"dice::meme::ExtendedUnicodeEvent");
    DAT_00a7ad88 = &PTR__ClassTemplate_00971620;
    ___register_global_object
              (&DAT_00a7ad88,
               ClassTemplate<dice::meme::ExtendedUnicodeEvent,dice::meme::TypeEvent>::~ClassTemplate
               ,&DAT_00a7ad98);
    DAT_00a7ada8 = '\x01';
  }
  return &DAT_00a7ad88;
}


