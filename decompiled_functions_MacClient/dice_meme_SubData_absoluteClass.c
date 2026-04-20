/*
 * Program: Battlefield 1942
 * Function: dice::meme::SubData::absoluteClass
 * Entry: 0051086c
 * Naming: semantic
 */


/* dice::meme::SubData::absoluteClass() */

undefined4 * dice::meme::SubData::absoluteClass(void)

{
  if (DAT_00a79b78 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79b58,"dice::meme::SubData");
    DAT_00a79b58 = &PTR__ClassTemplate_00970508;
    ___register_global_object
              (&DAT_00a79b58,
               ClassTemplate<dice::meme::SubData,dice::meme::OperatorData>::~ClassTemplate,
               &DAT_00a79b68);
    DAT_00a79b78 = '\x01';
  }
  return &DAT_00a79b58;
}


