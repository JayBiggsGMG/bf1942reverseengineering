/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::absoluteClass
 * Entry: 0052479c
 * Naming: semantic
 */


/* dice::meme::Style::absoluteClass() */

undefined4 * dice::meme::Style::absoluteClass(void)

{
  if (DAT_00a7ab08 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7aae8,"dice::meme::Style");
    DAT_00a7aae8 = &PTR__ClassTemplate_0097134c;
    ___register_global_object
              (&DAT_00a7aae8,ClassTemplate<dice::meme::Style,dice::meme::Object>::~ClassTemplate,
               &DAT_00a7aaf8);
    DAT_00a7ab08 = '\x01';
  }
  return &DAT_00a7aae8;
}


