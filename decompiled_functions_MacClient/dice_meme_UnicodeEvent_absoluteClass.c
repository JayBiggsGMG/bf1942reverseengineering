/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnicodeEvent::absoluteClass
 * Entry: 005336e0
 * Naming: semantic
 */


/* dice::meme::UnicodeEvent::absoluteClass() */

undefined4 * dice::meme::UnicodeEvent::absoluteClass(void)

{
  if (DAT_00a7add8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7adb8,"dice::meme::UnicodeEvent");
    DAT_00a7adb8 = &PTR__ClassTemplate_0097164c;
    ___register_global_object
              (&DAT_00a7adb8,
               ClassTemplate<dice::meme::UnicodeEvent,dice::meme::TypeEvent>::~ClassTemplate,
               &DAT_00a7adc8);
    DAT_00a7add8 = '\x01';
  }
  return &DAT_00a7adb8;
}


