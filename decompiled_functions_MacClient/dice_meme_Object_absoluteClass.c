/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::absoluteClass
 * Entry: 0052d0c4
 * Naming: semantic
 */


/* dice::meme::Object::absoluteClass() */

undefined4 * dice::meme::Object::absoluteClass(void)

{
  if (DAT_00a7abc8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7aba8,"dice::meme::Object");
    DAT_00a7aba8 = &PTR__ClassTemplate_00971468;
    ___register_global_object
              (&DAT_00a7aba8,
               ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::~ClassTemplate,
               &DAT_00a7abb8);
    DAT_00a7abc8 = '\x01';
  }
  return &DAT_00a7aba8;
}


