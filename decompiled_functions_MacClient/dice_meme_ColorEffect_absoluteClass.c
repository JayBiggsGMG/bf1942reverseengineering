/*
 * Program: Battlefield 1942
 * Function: dice::meme::ColorEffect::absoluteClass
 * Entry: 00512b84
 * Naming: semantic
 */


/* dice::meme::ColorEffect::absoluteClass() */

undefined4 * dice::meme::ColorEffect::absoluteClass(void)

{
  if (DAT_00a79e78 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79e58,"dice::meme::ColorEffect");
    DAT_00a79e58 = &PTR__ClassTemplate_009707c8;
    ___register_global_object
              (&DAT_00a79e58,
               ClassTemplate<dice::meme::ColorEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79e68);
    DAT_00a79e78 = '\x01';
  }
  return &DAT_00a79e58;
}


