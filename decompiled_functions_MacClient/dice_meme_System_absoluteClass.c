/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::absoluteClass
 * Entry: 0052ead0
 * Naming: semantic
 */


/* dice::meme::System::absoluteClass() */

undefined4 * dice::meme::System::absoluteClass(void)

{
  if (DAT_00a7ac28 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ac08,"dice::meme::System");
    DAT_00a7ac08 = &PTR__ClassTemplate_009714c0;
    ___register_global_object
              (&DAT_00a7ac08,ClassTemplate<dice::meme::System,dice::meme::Object>::~ClassTemplate,
               &DAT_00a7ac18);
    DAT_00a7ac28 = '\x01';
  }
  return &DAT_00a7ac08;
}


