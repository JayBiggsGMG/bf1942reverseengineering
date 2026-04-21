/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfStyle::absoluteClass
 * Entry: 006048b8
 * Naming: semantic
 */


/* dice::meme::BfStyle::absoluteClass() */

undefined4 * dice::meme::BfStyle::absoluteClass(void)

{
  if (DAT_00a92ed8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92eb8,"dice::meme::BfStyle");
    DAT_00a92eb8 = &PTR__ClassTemplate_00972158;
    ___register_global_object
              (&DAT_00a92eb8,ClassTemplate<dice::meme::BfStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a92ec8);
    DAT_00a92ed8 = '\x01';
  }
  return &DAT_00a92eb8;
}


