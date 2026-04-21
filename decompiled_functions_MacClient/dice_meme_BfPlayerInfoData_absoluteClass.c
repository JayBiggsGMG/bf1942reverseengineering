/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::absoluteClass
 * Entry: 00600960
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::absoluteClass() */

undefined4 * dice::meme::BfPlayerInfoData::absoluteClass(void)

{
  if (DAT_00a92d28 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92d08,"dice::meme::BfPlayerInfoData");
    DAT_00a92d08 = &PTR__ClassTemplate_00971fcc;
    ___register_global_object
              (&DAT_00a92d08,
               ClassTemplate<dice::meme::BfPlayerInfoData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a92d18);
    DAT_00a92d28 = '\x01';
  }
  return &DAT_00a92d08;
}


