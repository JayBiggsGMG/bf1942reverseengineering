/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::absoluteClass
 * Entry: 005fa488
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::absoluteClass() */

undefined4 * dice::meme::BfListBoxData::absoluteClass(void)

{
  if (DAT_00a92a68 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92a48,"dice::meme::BfListBoxData");
    DAT_00a92a48 = &PTR__ClassTemplate_00971d64;
    ___register_global_object
              (&DAT_00a92a48,
               ClassTemplate<dice::meme::BfListBoxData,dice::meme::ListBoxData>::~ClassTemplate,
               &DAT_00a92a58);
    DAT_00a92a68 = '\x01';
  }
  return &DAT_00a92a48;
}


