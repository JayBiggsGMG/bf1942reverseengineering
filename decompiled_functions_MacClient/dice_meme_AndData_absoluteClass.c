/*
 * Program: Battlefield 1942
 * Function: dice::meme::AndData::absoluteClass
 * Entry: 0050fde4
 * Naming: semantic
 */


/* dice::meme::AndData::absoluteClass() */

undefined4 * dice::meme::AndData::absoluteClass(void)

{
  if (DAT_00a799c8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a799a8,"dice::meme::AndData");
    DAT_00a799a8 = &PTR__ClassTemplate_0097037c;
    ___register_global_object
              (&DAT_00a799a8,
               ClassTemplate<dice::meme::AndData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a799b8);
    DAT_00a799c8 = '\x01';
  }
  return &DAT_00a799a8;
}


