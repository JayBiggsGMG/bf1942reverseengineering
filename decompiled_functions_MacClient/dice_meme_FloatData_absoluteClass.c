/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::absoluteClass
 * Entry: 0050e448
 * Naming: semantic
 */


/* dice::meme::FloatData::absoluteClass() */

undefined4 * dice::meme::FloatData::absoluteClass(void)

{
  if (DAT_00a798d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a798b8,"dice::meme::FloatData");
    DAT_00a798b8 = &PTR__ClassTemplate_009702a0;
    ___register_global_object
              (&DAT_00a798b8,ClassTemplate<dice::meme::FloatData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a798c8);
    DAT_00a798d8 = '\x01';
  }
  return &DAT_00a798b8;
}


