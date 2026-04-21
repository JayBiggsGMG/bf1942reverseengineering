/*
 * Program: Battlefield 1942
 * Function: dice::meme::LessData::absoluteClass
 * Entry: 0050fb0c
 * Naming: semantic
 */


/* dice::meme::LessData::absoluteClass() */

undefined4 * dice::meme::LessData::absoluteClass(void)

{
  if (DAT_00a79a28 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79a08,"dice::meme::LessData");
    DAT_00a79a08 = &PTR__ClassTemplate_009703d4;
    ___register_global_object
              (&DAT_00a79a08,
               ClassTemplate<dice::meme::LessData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a79a18);
    DAT_00a79a28 = '\x01';
  }
  return &DAT_00a79a08;
}


