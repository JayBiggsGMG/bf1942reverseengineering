/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::absoluteClass
 * Entry: 0050c748
 * Naming: semantic
 */


/* dice::meme::BoolData::absoluteClass() */

undefined4 * dice::meme::BoolData::absoluteClass(void)

{
  if (DAT_00a79788 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79768,"dice::meme::BoolData");
    DAT_00a79768 = &PTR__ClassTemplate_0097016c;
    ___register_global_object
              (&DAT_00a79768,ClassTemplate<dice::meme::BoolData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79778);
    DAT_00a79788 = '\x01';
  }
  return &DAT_00a79768;
}


