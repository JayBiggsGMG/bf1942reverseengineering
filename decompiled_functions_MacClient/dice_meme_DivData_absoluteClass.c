/*
 * Program: Battlefield 1942
 * Function: dice::meme::DivData::absoluteClass
 * Entry: 00510afc
 * Naming: semantic
 */


/* dice::meme::DivData::absoluteClass() */

undefined4 * dice::meme::DivData::absoluteClass(void)

{
  if (DAT_00a79b18 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79af8,"dice::meme::DivData");
    DAT_00a79af8 = &PTR__ClassTemplate_009704b0;
    ___register_global_object
              (&DAT_00a79af8,
               ClassTemplate<dice::meme::DivData,dice::meme::OperatorData>::~ClassTemplate,
               &DAT_00a79b08);
    DAT_00a79b18 = '\x01';
  }
  return &DAT_00a79af8;
}


