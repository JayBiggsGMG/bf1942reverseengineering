/*
 * Program: Battlefield 1942
 * Function: dice::meme::OrData::absoluteClass
 * Entry: 0050fc74
 * Naming: semantic
 */


/* dice::meme::OrData::absoluteClass() */

undefined4 * dice::meme::OrData::absoluteClass(void)

{
  if (DAT_00a799f8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a799d8,"dice::meme::OrData");
    DAT_00a799d8 = &PTR__ClassTemplate_009703a8;
    ___register_global_object
              (&DAT_00a799d8,
               ClassTemplate<dice::meme::OrData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a799e8);
    DAT_00a799f8 = '\x01';
  }
  return &DAT_00a799d8;
}


