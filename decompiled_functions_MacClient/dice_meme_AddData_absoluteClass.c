/*
 * Program: Battlefield 1942
 * Function: dice::meme::AddData::absoluteClass
 * Entry: 00510724
 * Naming: semantic
 */


/* dice::meme::AddData::absoluteClass() */

undefined4 * dice::meme::AddData::absoluteClass(void)

{
  if (DAT_00a79ba8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79b88,"dice::meme::AddData");
    DAT_00a79b88 = &PTR__ClassTemplate_00970534;
    ___register_global_object
              (&DAT_00a79b88,
               ClassTemplate<dice::meme::AddData,dice::meme::OperatorData>::~ClassTemplate,
               &DAT_00a79b98);
    DAT_00a79ba8 = '\x01';
  }
  return &DAT_00a79b88;
}


