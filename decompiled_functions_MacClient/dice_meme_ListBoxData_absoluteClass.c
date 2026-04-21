/*
 * Program: Battlefield 1942
 * Function: dice::meme::ListBoxData::absoluteClass
 * Entry: 005fcaf0
 * Naming: semantic
 */


/* dice::meme::ListBoxData::absoluteClass() */

undefined4 * dice::meme::ListBoxData::absoluteClass(void)

{
  if (DAT_00a92a38 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92a18,"dice::meme::ListBoxData");
    DAT_00a92a18 = &PTR__ClassTemplate_00971d38;
    ___register_global_object
              (&DAT_00a92a18,ClassTemplate<dice::meme::ListBoxData,dice::meme::Data>::~ClassTemplate
               ,&DAT_00a92a28);
    DAT_00a92a38 = '\x01';
  }
  return &DAT_00a92a18;
}


