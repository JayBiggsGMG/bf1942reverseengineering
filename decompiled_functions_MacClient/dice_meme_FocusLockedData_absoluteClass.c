/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusLockedData::absoluteClass
 * Entry: 0050eaf4
 * Naming: semantic
 */


/* dice::meme::FocusLockedData::absoluteClass() */

undefined4 * dice::meme::FocusLockedData::absoluteClass(void)

{
  if (DAT_00a79908 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a798e8,"dice::meme::FocusLockedData");
    DAT_00a798e8 = &PTR__ClassTemplate_009702cc;
    ___register_global_object
              (&DAT_00a798e8,
               ClassTemplate<dice::meme::FocusLockedData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a798f8);
    DAT_00a79908 = '\x01';
  }
  return &DAT_00a798e8;
}


