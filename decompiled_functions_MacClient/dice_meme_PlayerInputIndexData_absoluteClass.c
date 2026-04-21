/*
 * Program: Battlefield 1942
 * Function: dice::meme::PlayerInputIndexData::absoluteClass
 * Entry: 00522310
 * Naming: semantic
 */


/* dice::meme::PlayerInputIndexData::absoluteClass() */

undefined4 * dice::meme::PlayerInputIndexData::absoluteClass(void)

{
  if (DAT_00a7a898 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a878,"dice::meme::PlayerInputIndexData");
    DAT_00a7a878 = &PTR__ClassTemplate_00971110;
    ___register_global_object
              (&DAT_00a7a878,
               ClassTemplate<dice::meme::PlayerInputIndexData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a7a888);
    DAT_00a7a898 = '\x01';
  }
  return &DAT_00a7a878;
}


