/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::absoluteClass
 * Entry: 0050ccd4
 * Naming: semantic
 */


/* dice::meme::Data::absoluteClass() */

undefined4 * dice::meme::Data::absoluteClass(void)

{
  if (DAT_00a797b8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79798,"dice::meme::Data");
    DAT_00a79798 = &PTR__ClassTemplate_00970198;
    ___register_global_object
              (&DAT_00a79798,ClassTemplate<dice::meme::Data,dice::meme::Object>::~ClassTemplate,
               &DAT_00a797a8);
    DAT_00a797b8 = '\x01';
  }
  return &DAT_00a79798;
}


