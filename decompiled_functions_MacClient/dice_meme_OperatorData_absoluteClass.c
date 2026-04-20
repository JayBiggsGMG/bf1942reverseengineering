/*
 * Program: Battlefield 1942
 * Function: dice::meme::OperatorData::absoluteClass
 * Entry: 0051032c
 * Naming: semantic
 */


/* dice::meme::OperatorData::absoluteClass() */

undefined4 * dice::meme::OperatorData::absoluteClass(void)

{
  if (DAT_00a79bd8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79bb8,"dice::meme::OperatorData");
    DAT_00a79bb8 = &PTR__ClassTemplate_00970560;
    ___register_global_object
              (&DAT_00a79bb8,
               ClassTemplate<dice::meme::OperatorData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79bc8);
    DAT_00a79bd8 = '\x01';
  }
  return &DAT_00a79bb8;
}


