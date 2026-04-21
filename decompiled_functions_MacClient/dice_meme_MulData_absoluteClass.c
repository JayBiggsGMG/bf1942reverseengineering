/*
 * Program: Battlefield 1942
 * Function: dice::meme::MulData::absoluteClass
 * Entry: 005109b4
 * Naming: semantic
 */


/* dice::meme::MulData::absoluteClass() */

undefined4 * dice::meme::MulData::absoluteClass(void)

{
  if (DAT_00a79b48 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79b28,"dice::meme::MulData");
    DAT_00a79b28 = &PTR__ClassTemplate_009704dc;
    ___register_global_object
              (&DAT_00a79b28,
               ClassTemplate<dice::meme::MulData,dice::meme::OperatorData>::~ClassTemplate,
               &DAT_00a79b38);
    DAT_00a79b48 = '\x01';
  }
  return &DAT_00a79b28;
}


