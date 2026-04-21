/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotData::absoluteClass
 * Entry: 005100e4
 * Naming: semantic
 */


/* dice::meme::NotData::absoluteClass() */

undefined4 * dice::meme::NotData::absoluteClass(void)

{
  if (DAT_00a79968 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79948,"dice::meme::NotData");
    DAT_00a79948 = &PTR__ClassTemplate_00970324;
    ___register_global_object
              (&DAT_00a79948,
               ClassTemplate<dice::meme::NotData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a79958);
    DAT_00a79968 = '\x01';
  }
  return &DAT_00a79948;
}


