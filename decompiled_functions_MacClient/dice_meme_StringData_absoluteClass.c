/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::absoluteClass
 * Entry: 005113e0
 * Naming: semantic
 */


/* dice::meme::StringData::absoluteClass() */

undefined4 * dice::meme::StringData::absoluteClass(void)

{
  if (DAT_00a79cc8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79ca8,"dice::meme::StringData");
    DAT_00a79ca8 = &PTR__ClassTemplate_0097063c;
    ___register_global_object
              (&DAT_00a79ca8,ClassTemplate<dice::meme::StringData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79cb8);
    DAT_00a79cc8 = '\x01';
  }
  return &DAT_00a79ca8;
}


