/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::absoluteClass
 * Entry: 0050da88
 * Naming: semantic
 */


/* dice::meme::IndexDataData::absoluteClass() */

undefined4 * dice::meme::IndexDataData::absoluteClass(void)

{
  if (DAT_00a79848 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79828,"dice::meme::IndexDataData");
    DAT_00a79828 = &PTR__ClassTemplate_0097021c;
    ___register_global_object
              (&DAT_00a79828,
               ClassTemplate<dice::meme::IndexDataData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79838);
    DAT_00a79848 = '\x01';
  }
  return &DAT_00a79828;
}


