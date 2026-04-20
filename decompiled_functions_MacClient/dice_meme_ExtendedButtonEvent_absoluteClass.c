/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedButtonEvent::absoluteClass
 * Entry: 00532f44
 * Naming: semantic
 */


/* dice::meme::ExtendedButtonEvent::absoluteClass() */

undefined4 * dice::meme::ExtendedButtonEvent::absoluteClass(void)

{
  if (DAT_00a7ace8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7acc8,"dice::meme::ExtendedButtonEvent");
    DAT_00a7acc8 = &PTR__ClassTemplate_00971570;
    ___register_global_object
              (&DAT_00a7acc8,
               ClassTemplate<dice::meme::ExtendedButtonEvent,dice::meme::TypeEvent>::~ClassTemplate,
               &DAT_00a7acd8);
    DAT_00a7ace8 = '\x01';
  }
  return &DAT_00a7acc8;
}


